#include <iostream>
#include <stdexcept>

class InsufficientBalance : public std::runtime_error {
public:
    InsufficientBalance()
        : std::runtime_error("Insufficient balance") {}
};

class Account {
    double balance = 1000;

public:
    void withdraw(double amount) {
        if (amount <= 0)
            throw std::invalid_argument("Amount must be positive");

        if (amount > balance)
            throw InsufficientBalance{};

        balance -= amount;
    }

    double getBalance() const {
        return balance;
    }
};

int main() {
    Account a;

    try {
        a.withdraw(1500);
    }
    catch (const InsufficientBalance& e) {
        std::cout << e.what() << '\n';
    }
    catch (const std::exception& e) {
        std::cout << e.what() << '\n';
    }

    std::cout << "Balance: " << a.getBalance() << '\n';
    return 0;
}