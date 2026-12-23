#include <iostream>
#include <string>
using namespace std;
template <class I, class N>
class person {
    I id;
    N name;
public:
    person(I id, N name) : id(id), name(name) {
        cout << "id of person is " << id << " and name is " << name << endl;
    }
};
template <class I, class N>
class customer : public person<I, N> {
public:
    N Product;
    customer(I id, N product) : person<I, N>(id, product), Product(product) {
        cout << "product id is " << id << " and product name is " << product << endl;
    }
};
int main() {
    // person<int, string> p(5, "Ali");
    customer<int, string> c(10, "Laptop");
    return 0;
}