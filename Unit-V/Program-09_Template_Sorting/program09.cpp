#include <algorithm>
#include <cstddef>
#include <iostream>

template<typename T, std::size_t N>
void sortValues(T (&a)[N]) {
    std::sort(a, a + N);
}

int main() {
    int values[]{3, 1, 2};
    double readings[]{2.5, 1.5};

    sortValues(values);
    sortValues(readings);

    for (int n : values)
        std::cout << n << ' ';

    std::cout << '\n';

    for (double n : readings)
        std::cout << n << ' ';

    std::cout << '\n';

    return 0;
}