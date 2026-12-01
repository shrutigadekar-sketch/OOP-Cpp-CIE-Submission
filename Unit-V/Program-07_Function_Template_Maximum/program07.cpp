#include <iostream>
#include <string>

template<typename T>
T maximum(T a, T b) {
    return a < b ? b : a;
}

int main() {
    std::cout << maximum(4, 9) << '\n';
    std::cout << maximum<double>(4, 9.5) << '\n';

    std::cout << maximum(
        std::string("Apple"),
        std::string("Pear")
    ) << '\n';

    return 0;
}