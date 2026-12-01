#include <iostream>
#include <stdexcept>

class Guard {
public:
    Guard() {
        std::cout << "Acquire\n";
    }

    ~Guard() {
        std::cout << "Release\n";
    }
};

void worker() {
    Guard g;
    throw std::runtime_error("Worker failed");
}

void service() {
    try {
        worker();
    }
    catch (const std::exception&) {
        std::cout << "Logged\n";
        throw;
    }
}

int main() {
    try {
        service();
    }
    catch (const std::exception& e) {
        std::cout << e.what() << '\n';
    }
    return 0;
}