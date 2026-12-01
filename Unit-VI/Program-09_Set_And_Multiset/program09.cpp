#include <set>
#include <iostream>
int main() {
    std::set<int> ids{3,1,3,2};
    for(int n:ids) std::cout<<n<<' ';
    std::cout<<'\n';

    std::multiset<int> visits{3,1,3,2};
    std::cout<<"Before: "<<visits.count(3)<<'\n';

    auto it=visits.find(3);
    if(it!=visits.end()) visits.erase(it);

    std::cout<<"After one erase: "<<visits.count(3)<<'\n';
}