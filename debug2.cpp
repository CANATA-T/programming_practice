#include <iostream>

int main() {
  int *a = nullptr;
  // エラーが起きるはず
  std::cout << *a << std::endl;
  
  return 0;
}
