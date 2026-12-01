#include <queue>
#include <functional>
#include <vector>
#include <iostream>
int main() {
    std::priority_queue<int> largest;
    std::priority_queue<int,std::vector<int>,std::greater<int>> smallest;
    for(int n:{4,9,2}) {
        largest.push(n);
        smallest.push(n);
    }
    std::cout<<"Max: "<<largest.top()<<'\n';
    std::cout<<"Min: "<<smallest.top()<<'\n';
}