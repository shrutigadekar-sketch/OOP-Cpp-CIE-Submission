#include <map>
#include <string>
#include <iostream>
int main() {
    std::map<int,std::string> names{{102,"Neha"},{101,"Amit"}};
    auto found=names.find(101);

    if(found!=names.end())
        std::cout<<found->second<<'\n';

    std::cout<<"Missing: "<<(names.find(999)==names.end())<<'\n';
    std::cout<<"Size: "<<names.size()<<'\n';
}