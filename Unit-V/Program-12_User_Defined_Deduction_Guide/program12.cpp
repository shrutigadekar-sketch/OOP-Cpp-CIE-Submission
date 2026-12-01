#include <iostream>

template<typename T>
class Pair {
    T first, second;

public:
    Pair(T a, T b) : first(a), second(b) {}

    T sum() const {
        return first + second;
    }
};

template<typename T>
Pair(T, T) -> Pair<T>;

int main() {
    Pair numbers(2, 3);

    std::cout << numbers.sum() << '\n';

    return 0;
}