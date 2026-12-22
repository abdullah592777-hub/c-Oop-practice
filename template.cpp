#include<iostream>
#include<string>
using namespace std;
template <class I, class N> // we take 2 because we initiaize value in constructor and we not take with 2 is <int,float > in same time in code section(main) that why two template use.
class person{
I id;
N name;
public:
person(I id, N name){
    cout<<"id of person is "<<id<<" and name is "<<name<<endl;
}
};
int main(){
person<int,string> p(5,"Ali");
}