#include <array>
#include <numeric>
#include <algorithm>
#include <iostream>
int main() {
    std::array<int,4> marks{70,80,90,100};
    std::cout<<"Mean: "<<std::accumulate(marks.begin(),marks.end(),0.0)/marks.size()<<'\n';
    std::cout<<"Max: "<<*std::max_element(marks.begin(),marks.end())<<'\n';
}