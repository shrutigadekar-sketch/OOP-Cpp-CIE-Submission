#include <list>
#include <iostream>
int main() {
    std::list<int> values{3,1,2};
    auto first=values.begin();
    values.insert(first,4);
    values.sort();
    for(int n:values) std::cout<<n<<' ';
    std::cout<<'\n';
}