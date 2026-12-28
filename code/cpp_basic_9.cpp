#include <iostream>

int main() {
  int a = 10;
  int& ref = a;
  ref = 20;
  std::cout << "a=" << a << " ref=" << ref << std::endl;

  int* p = &a;
  *p = 30;
  std::cout << "a=" << a << std::endl;

  int b = 99;
  p = &b;
  *p = 100;
  std::cout << "a=" << a << " b=" << b << std::endl;
  return 0;
}