//Inheritance Syntax and visibility Mode in C++

#include<iostream>
using namespace std;
// Base class( father of all class )
class employee{
public: 
int id;
float salary;
employee (int input ){
    id = input; 
  salary = 34.0 ;
}
employee(){};
};
// Derived class
// Syntax of derived class:
/*
class{{derived-class-name}}: {{visibility-mode}} {{base-class-name}}
{
class member/methods/etc...
}
** Visibility mode is to make publicly or privately inherit karenge .
NOTE:
1. Default visibility mode Private.
2. Private visibility mode : Public members of the base class becomes private members of the derived class
3. Public visibility mode : Public members of the base class remains public members of derived class.
4. Private members of base class are never inherited  
*/
class programmer : public employee{
    public:
    programmer(int input){
        id = input ;// it tries to call default constructor
    }
    int languagecode = 9;
    void getdata(){
        cout<<id;
    }
};

int main(){
 employee chayan(25), chodan(26);
 cout<<chodan.salary<<endl;
 cout<<chayan.salary <<endl;
 programmer skillf(10);
 cout<<skillf.languagecode<<endl;
skillf.getdata();
// cout<<skillf.id; --> It will give error if we make default inheritance as, it makes private 
//and for that , the public variables of base class becomes private in derived class.
// But if we change visibility to public then we can use this.
cout<<endl<<"GANDU: "<<skillf.id;
return 0;
}