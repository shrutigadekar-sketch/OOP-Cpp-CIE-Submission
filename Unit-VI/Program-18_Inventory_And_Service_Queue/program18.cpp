#include <algorithm>
#include <iostream>
#include <map>
#include <queue>
#include <stdexcept>
#include <string>
#include <vector>

struct Product {
    int id;
    std::string name;
    int quantity;
};

class Inventory {
    std::map<int,Product> products;
    std::queue<int> requests;

public:
    void add(Product p) {
        if(p.id<=0 || p.name.empty() || p.quantity<0 || products.count(p.id))
            throw std::invalid_argument("Invalid or duplicate product");

        products.emplace(p.id,p);
    }

    void request(int id) {
        if(!products.count(id))
            throw std::out_of_range("Unknown product");

        requests.push(id);
    }

    void serve() {
        if(requests.empty()) return;

        auto& p=products.at(requests.front());

        if(p.quantity==0)
            throw std::runtime_error("Out of stock; request remains queued");

        --p.quantity;
        requests.pop();
    }

    void report() const {
        std::vector<Product> rows;

        for(const auto& entry:products)
            rows.push_back(entry.second);

        std::sort(rows.begin(),rows.end(),
            [](const Product& a,const Product& b) {
                return a.quantity!=b.quantity ? a.quantity<b.quantity : a.id<b.id;
            });

        for(const auto& p:rows)
            std::cout<<p.id<<' '<<p.name<<' '<<p.quantity<<'\n';

        std::cout<<"Low stock: "
                 <<std::count_if(rows.begin(),rows.end(),
                    [](const Product& p){return p.quantity<3;})
                 <<'\n';
    }
};

int main() {
    try {
        Inventory inventory;

        inventory.add({101,"Pen",5});
        inventory.add({102,"Notebook",2});

        inventory.request(101);
        inventory.serve();
        inventory.report();
    }
    catch(const std::exception& e) {
        std::cout<<e.what()<<'\n';
    }
}