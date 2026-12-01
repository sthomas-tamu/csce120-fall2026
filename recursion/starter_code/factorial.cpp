#include <iostream>

int factorial(int n) {
  // TODO(@Student): implement

  return 0;
}

int main() {
    int n = 0;
    std::cout << "Enter a number: ";
    while (std::cin >> n && n >= 0) {
        int result = factorial(n);
        std::cout << "\n" << n << "! = " << result << std::endl;
        std::cout << "Enter a number: ";
    }
    return 0;
}
