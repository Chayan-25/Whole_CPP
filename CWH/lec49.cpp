// Initialization list in Constructors in Cpp
#include<iostream>
using namespace std;
/*
Syntax for initialization list in constructor: 
constructor(argument-list) : initialization-section
{
assignment + other code;
}
class Test{
int a; 
int b;
public: 
Test(int i, int j):a(i),b(j)
{Constructor Body}
}
*/
class test{
     int a,b;
     // iske sequence ke upar badke declaration depend nahi karta hai

     public:
     test(int i, int j):a(i),b(j)
     {
     cout<<"Constructor exeuted."<<endl;
      cout<<"Value of a is: "<<a<<endl;
      cout<<"Value of b is: "<<b;
     }
     // test (int i, int j):a(i),b(i+j){ **// here b(i+j)signifies that   is = i+j , that is given by user
     //      cout<<"Constructor executed. "<<endl;
     //  cout<<"Value of a is: "<<a<<endl;
     //  cout<<"Value of b is: "<<b<<endl;
     // }
     /*
     test (int i, int j): a(i), b(a+j) { ** // This also gives answer as, there is nothing wrong in it.  As it is takig value of a and at that instance a(i) has a value. . 
     --- code ---
     }
     */
    /*
    test ( int i, int j): b(j),a(i+b); --> This will create error as in initialization case a was initialized before b
    */
};
int main(){
     test chayan(2,3);
     return 0;
}