#include <iostream>
#include <string>
using namespace std;
template <class t>
class person {
    t id;
    t cnic;
public:
person(t id,t cnic){
    cout<<"person id is "<<id<<" person cnic is "<<cnic<<endl;
}
};
int main(){
    person<int> p(5,777);
}