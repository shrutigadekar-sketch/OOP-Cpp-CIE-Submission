#include <array>
#include <cstddef>
#include <iostream>
#include <stdexcept>

template<typename T, std::size_t N = 3>
class Stack {
    static_assert(N > 0, "Capacity must be positive");

    std::array<T, N> data{};
    std::size_t used = 0;

public:
    void push(const T& value) {
        if (used == N)
            throw std::overflow_error("Stack full");

        data[used] = value;
        ++used;
    }

    T pop() {
        if (used == 0)
            throw std::underflow_error("Stack empty");

        T result = data[used - 1];
        --used;

        return result;
    }

    std::size_t size() const noexcept {
        return used;
    }
};

int main() {
    Stack<int, 2> stack;

    try {
        stack.push(10);
        stack.push(20);
        stack.push(30);
    }
    catch (const std::overflow_error& e) {
        std::cout << e.what() << '\n';
    }

    try {
        std::cout << stack.pop() << '\n';
        std::cout << stack.pop() << '\n';
        stack.pop();
    }
    catch (const std::underflow_error& e) {
        std::cout << e.what() << '\n';
    }

    return 0;
}