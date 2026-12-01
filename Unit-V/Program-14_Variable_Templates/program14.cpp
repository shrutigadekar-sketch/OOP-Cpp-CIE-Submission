#include <iomanip>
#include <iostream>

template<typename T>
inline constexpr T pi =
    static_cast<T>(3.14159265358979323846L);

int main() {
    std::cout << std::fixed << std::setprecision(2)
              << pi<double> * 4.0 << '\n';

    std::cout << pi<int> << '\n';

    return 0;
}