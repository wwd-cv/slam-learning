#include <cmath>
#include <iostream>
#include <iomanip>
#include <vector>

struct Point2D
{
  double x, y;
};

class Pose2D
{
public:
  double x, y, theta;

  Pose2D(double x_ = 0.0, double y_ = 0.0, double theta_ = 0.0)
      : x(x_), y(y_), theta(normalize(theta_)) {}

  Pose2D compose(const Pose2D& other) const
  {
    double c = std::cos(theta);
    double s = std::sin(theta);
    return Pose2D(x + other.x * c - other.y * s,
                  y + other.x * s + other.y * c,
                  theta + other.theta);
  }

  Pose2D inverse() const
  {
    double c = std::cos(theta);
    double s = std::sin(theta);
    return Pose2D(-(x * c + y * s),
                  -(-x * s + y * c),
                  -theta);
  }

  Point2D transform(const Point2D& pt) const
  {
    double c = std::cos(theta);
    double s = std::sin(theta);
    return Point2D{x + pt.x * c - pt.y * s,
                   y + pt.x * s + pt.y * c};
  }

  void print(const char* name) const
  {
    const double deg = theta * 180.0 / M_PI;
    std::cout << name << ": x=" << x << " y=" << y
              << " theta=" << deg << " deg\n";
  }

private:
  static double normalize(double a)
  {
    while (a > M_PI)  a -= 2.0 * M_PI;
    while (a < -M_PI) a += 2.0 * M_PI;
    return a;
  }
};

int main()
{
  std::cout << std::fixed << std::setprecision(3);

  Pose2D identity;
  Pose2D b(2.0, 3.0, M_PI / 2);
  identity.compose(b).print("test1 identity+b (expect 2,3,90)");

  Pose2D a(1.0, 2.0, M_PI / 2);
  a.compose(a.inverse()).print("test2 a+a_inv    (expect 0,0,0)");

  Pose2D step(1.0, 0.0, 0.0);
  a.compose(step).print("test3 a+step     (expect 1,3,90)");

  std::vector<Pose2D> trajectory;
  Pose2D pose;
  trajectory.push_back(pose);
  Pose2D move(1.0, 0.0, M_PI / 2);
  for (int i = 0; i < 4; ++i) {
    pose = pose.compose(move);
    trajectory.push_back(pose);
  }
  std::cout << "trajectory size=" << trajectory.size() << std::endl;
  for (const auto& p : trajectory) {
    p.print("  traj");
  }

  Point2D obs = a.transform(Point2D{1.0, 0.0});
  std::cout << "test5 obstacle   (expect 1,3): x=" << obs.x
            << " y=" << obs.y << "\n";

  return 0;
}
