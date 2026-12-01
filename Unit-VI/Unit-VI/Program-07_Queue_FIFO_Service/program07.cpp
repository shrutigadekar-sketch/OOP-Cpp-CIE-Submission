#include <queue>
#include <iostream>
int main() {
    std::queue<int> tickets;
    tickets.push(101);
    tickets.push(102);
    while(!tickets.empty()) {
        std::cout<<tickets.front()<<'\n';
        tickets.pop();
    }
}