#include<iostream>
using namespace std;

int main(){
     // Pointer kaya hai ?? ----- yeh ek data type hota hai jo dusra data types ke adress hold karta hai

int a=3;
int* b= &a; //  int* means --ek aisa pointer banao jo ki integer pe point karta hai

// & ----> Adress of operator                  * ----> Dereference operator
// b gives output of the adress of a

// cout<<"\n  This is the adress of a--- "<<b<<endl;
// cout<<"The adress of a is --  "<<&a<<endl;
// both gives same output as both gives adress of a

// cout<<"The value at adress b is--  "<<*b<<endl;    //** this gives the value of the pointer
// kisi pointer ke pehle * (star) laga do toh woh value deta hai aur kisi variable ke pehle &(ampercent) lagado toh woh apna adress show karta hai

// ****** Pointer to pointer*******

// int** c= &b; // int** --- pointers ke pointer create karta hai joh hume pointer ka adress deta hai
// cout<<c<<endl;
// cout<< *c <<endl;
// cout<< **c<<endl;
     return 0;
}