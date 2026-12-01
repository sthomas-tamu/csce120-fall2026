#include <iostream>

int factorial(int n) {
    // base case
    if (n == 0) 
        return 1;

    // recursive step
    /*
    // divide the proble
    // call recursively
    int remaining = factorial(n-1);
    // combine the solution
    return n * remaining;
    */
    return n * factorial(n-1);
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