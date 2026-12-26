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
template <class t=int ,class f=string>
class employ{
t id;
f name;
public:
employ(t a, f b){
id=a;
name=b;
}
void display(){
    cout<<"id is "<<id<<endl;
    cout<<"name is "<<name<<endl;
}
};
int main(){
    employ<> first(1,"asad");
    first.display();
    employ<int,int> first2(1,15);
    first2.display();
    employ<int,char> first3(1,15);
    first3.display();
    employ<int,float> first4(1,'s');
    first4.display();
    employ<int,float> first5(1,'S');
    first5.display();
}