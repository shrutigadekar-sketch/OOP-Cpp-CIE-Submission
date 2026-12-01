#include <vector>
#include <iterator>
#include <iostream>
int main() {
    std::vector<int> values{10,20,30};

    for(auto it=values.cbegin();it!=values.cend();++it)
        std::cout<<*it<<' ';

    std::cout<<'\n';

    auto second=values.begin();
    std::advance(second,1);
    std::cout<<"Second: "<<*second<<'\n';
}