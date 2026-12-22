// Multiple Inheritance 
#include<iostream>
using namespace std;

/*

Syntax For Multiple Inheritance :

class Derived:visibility-mode base1 , visibility-mode base2 
{
// Class body of class "Derived"     
};

*/

class base1{
     protected :
     int base1int;
     public: 
     void set_baseline1(int a){
          base1int = a;
     }
};
class base2{
     protected: 
     int base2int;
     public: 
     void set_baseline2(int b){
          base2int = b;
     }
};
class base3{
     protected: 
     int base3int;
     public: 
     void set_baseline3(int c){
          base3int = c;
     }
};
class derived : public base1 , public base2 , public base3 
{
public :
 void show(){
     cout<<"The value of base1 is: "<<base1int<<endl;
     cout<<"The value of base2 is: "<<base2int<<endl;
     cout<<"The value of base3 is: "<<base3int<<endl;
     cout<<"The sum of these values is: "<<base1int + base2int+base3int<<endl;
}
};
/*
The inherited derived class will look somthing like this:
Data members: 
base1int ---> protected 
base2int ---> protected 
Member Functions: 
set_baseline1() --> public;
set_baseline2() --> public;
show() --> public;
*/
int main(){
     derived chayan;
     chayan.set_baseline1(50);
     chayan.set_baseline2(70);
     chayan.set_baseline3(30);
     chayan.show();
     return 0;
}