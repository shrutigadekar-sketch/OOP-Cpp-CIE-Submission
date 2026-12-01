#include <map>
#include <string>
#include <iostream>
int main() {
    std::multimap<std::string,std::string> enrollment;
    enrollment.emplace("CPP","Amit");
    enrollment.emplace("CPP","Neha");
    enrollment.emplace("AI","Ravi");

    auto range=enrollment.equal_range("CPP");

    for(auto it=range.first;it!=range.second;++it)
        std::cout<<it->second<<'\n';
}