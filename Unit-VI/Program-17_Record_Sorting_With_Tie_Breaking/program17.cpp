#include <algorithm>
#include <string>
#include <vector>
#include <iostream>

struct Student {
    int id;
    std::string name;
    int marks;
};

int main() {
    std::vector<Student> students{
        {102,"Neha",90},
        {101,"Amit",90},
        {103,"Ravi",80}
    };

    std::sort(students.begin(),students.end(),
        [](const Student& a,const Student& b) {
            return a.marks!=b.marks ? a.marks>b.marks : a.id<b.id;
        });

    for(const auto& s:students)
        std::cout<<s.id<<' '<<s.name<<' '<<s.marks<<'\n';
}