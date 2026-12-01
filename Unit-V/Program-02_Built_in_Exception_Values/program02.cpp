#include <iostream>

int main() {
    for (int option : {1, 2, 3}) {
        try {
            if (option == 1)
                throw 7;
            if (option == 2)
                throw 2.5;
            throw "Other failure";
        }
        catch (int n) {
            std::cout << "Integer: " << n << '\n';
        }
        catch (double n) {
            std::cout << "Double: " << n << '\n';
        }
        catch (...) {
            std::cout << "Other exception\n";
        }
    }
    return 0;
}