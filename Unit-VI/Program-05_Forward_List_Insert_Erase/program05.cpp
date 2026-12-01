#include <forward_list>
#include <iostream>
int main() {
    std::forward_list<int> values{2,3};
    values.insert_after(values.before_begin(),1);
    values.erase_after(values.begin());
    for(int n:values) std::cout<<n<<' ';
    std::cout<<'\n';
}