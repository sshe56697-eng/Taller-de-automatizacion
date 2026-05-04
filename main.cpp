#include <iostream>
#include <cmath>

// Basic factorial function
long long Factorial(int n) {
    long long f = 1;
    for (int i = 2; i <= n; i++) f *= i;
    return f;
}

int main() {
    double num;
    std::cout << "Enter a number: ";
    std::cin >> num;

    // Approximate e^x with 8 terms
    double result = 0;
    for (int n = 0; n < 8; n++) {
        // Usamos (double)n para evitar errores de ambigüedad en pow
        result += std::pow(num, (double)n) / Factorial(n);
    }

    std::cout << "Taylor approximation: " << result << std::endl;
    std::cout << "Exact value: " << std::exp(num) << std::endl;

    return 0;
}