#include <iostream>
#include <vector>
#include <stdexcept>

int main() {
    std::vector<int> marks{80, 90};

    try {
        std::cout << marks.at(5) << '\n';
    }
    catch (const std::out_of_range&) {
        std::cout << "Invalid index\n";
    }

    return 0;
}