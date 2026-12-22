// Virtual Functions:
#include<iostream>
using namespace std;
class BaseClass{
 public:
int var_base = 4;
// Virtual funtion applied: 
virtual void display(){ 
cout<<"Displaying Base class variable var_base: "<<var_base<<endl;
}
};

class DerivedClass :  public BaseClass {
 public: 
 int var_derived = 90;
 void display(){
     cout<<"Diaplaying Base class variable var_base: "<<var_base<<endl;
     cout<<"Diaplaying Derived class variable var_base: "<<var_derived<<endl;
}
};
int main(){
    BaseClass  *base_class_pointer;
    DerivedClass obj_derived;
    base_class_pointer = & obj_derived;
    base_class_pointer -> display();
     return 0;
}