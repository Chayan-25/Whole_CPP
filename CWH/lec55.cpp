// Pointer to Derived Classes
#include<iostream>
using namespace std;
class BaseClass{
 public:
int var_base = 4;
void display(){
cout<<"Displaying Base class variable var_base: "<<var_base<<endl;
}
};

class DerivedClass : public BaseClass {
 public: 
 int var_derived = 90;
 void display(){
     cout<<"Diaplaying Base class variable var_base: "<<var_base<<endl;
     cout<<"Diaplaying Derived class variable var_base: "<<var_derived<<endl;
 }
};

int main(){
BaseClass * base_class_pointer;
BaseClass obj_base;
DerivedClass obj_derived;
base_class_pointer = &obj_derived;
  // Though base class pointer points derived class object it will call function 
  // of base function --> this is called "late binding"
  base_class_pointer -> var_base=89;
  base_class_pointer -> display();
//   base_class_pointer -> var_derived = 134; --> Will throw error
 cout<<"A"<<endl;
 DerivedClass * derived_class_pointer ;
 derived_class_pointer = & obj_derived;
 derived_class_pointer -> var_derived = 98;
 derived_class_pointer -> display();
     return 0;
}