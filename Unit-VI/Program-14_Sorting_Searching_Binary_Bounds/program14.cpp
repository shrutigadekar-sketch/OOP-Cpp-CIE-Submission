#include <algorithm>
#include <vector>
#include <iostream>
int main() {
    std::vector<int> values{40,10,30,20,20};
    std::sort(values.begin(),values.end());

    auto found=std::find(values.begin(),values.end(),30);

    if(found!=values.end())
        std::cout<<"Found: "<<*found<<'\n';

    std::cout<<"Present: "<<std::binary_search(values.begin(),values.end(),20)<<'\n';

    auto range=std::equal_range(values.begin(),values.end(),20);
    std::cout<<"Matches: "<<range.second-range.first<<'\n';
}