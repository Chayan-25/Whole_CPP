#include<iostream>
#include<iomanip>
#include<ostream>
using namespace std;
int main(){
    
//int a=34;
// cout<< "The value of a was: "<<a<<endl;
// a=45;
// cout<<"The value of a is : "<<a<<endl;

/* ***************** Constants in c++********************* */

/*const int b=4;
cout<<"The value of b is: "<<b <<endl;*/

/*b=6;
cout<< "The value of b is: "<<b<<endl;*/ // agar hum isse coment out kare to error throw karega
// kuki humne b ko cost fuction se constant man liya hai

// ****************manipulators*************

// helps to show data display format
// example: endl, setw(z){coming from <iomanip>}manip=manipulator
//z belongs to int... setw ke bad jitna number likkha hua hoga utna hi space woh dega number ke pehle


/*    int c=45,d=79,e=1233;
cout<<"The value of c without  is: "<<c<<endl;
cout<<"The value of d without  is: "<<d<<endl;
cout<<"The value of e without  is: "<<e<<endl;

cout<<"The value of c is:"<<setw(5)<<c<<endl;
cout<<"The value of d is:"<<setw(5)<<d<<endl;
cout<<"The value of e is:"<<setw(5)<<e<<endl;*/

/* *********************** Operator Precedence******************** */

// to get correct operator precedence visit----
//  https://en.cppreference.com/w/cpp/language/operator_precedence

/* 
int a=3,b=4;
    int c=(a*5)+b;// pehle a*5 phir addition
    int d= (a*5) +b-45+(++a);// pehle ++a phir multiply phir addition subtraction and addition (associativity left to right)
    cout<<c<<endl;
    cout<<d<<endl;
    */
   
}