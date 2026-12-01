#include <deque>
#include <iostream>
int main() {
    std::deque<int> tasks{2,3};
    tasks.push_front(1);
    tasks.push_back(4);
    tasks.pop_front();
    for(int task:tasks) std::cout<<task<<' ';
    std::cout<<'\n';
}