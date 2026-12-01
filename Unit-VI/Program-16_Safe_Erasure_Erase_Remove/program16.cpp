#include <algorithm>
#include <vector>
#include <iostream>
int main() {
    std::vector<int> values{1,-2,3,-4,3};

    for(auto it=values.begin();it!=values.end();) {
        if(*it<0)
            it=values.erase(it);
        else
            ++it;
    }

    values.erase(std::remove(values.begin(),values.end(),3),values.end());

    for(int n:values)
        std::cout<<n<<'\n';
}