#include <iostream>
#include <stdexcept>

double divide(double a, double b) {
    if (b == 0)
        throw std::invalid_argument("Zero denominator");
    return a / b;
}

int main() {
    for (double divisor : {2.0, 0.0}) {
        try {
            std::cout << divide(10, divisor) << '\n';
        }
        catch (const std::invalid_argument& e) {
            std::cout << e.what() << '\n';
        }
    }
    return 0;
}