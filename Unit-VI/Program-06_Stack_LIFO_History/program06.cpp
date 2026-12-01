#include <stack>
#include <iostream>
int main() {
    std::stack<int> history;
    history.push(10);
    history.push(20);
    while(!history.empty()) {
        std::cout<<history.top()<<'\n';
        history.pop();
    }
}