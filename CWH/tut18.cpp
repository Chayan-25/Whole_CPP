#include<iostream>
using namespace std;
int sum(int a, int b){
    int c = a + b;
    return c;
}

void swap(int a, int b){
    int temp=a;
    a =b;
    b =temp;  
}

// call by refrence using pointers
void swapPointer(int* a , int* b){
    int temp = *a;
    *a = *b;
    *b =temp;
}
// eta kaj korbe karon eta adress dekhe sei variable ke khuje change korbe

// CALL BY REFREENCE USING C++ REFRENCE VARIABLES: 
void swapRefrenceVar(int &a, int&b){
int temp1 =a;
a=b;
b=temp1;
}
int & Refrence( int &a, int &b){
    int temp2=a;
    a=b;
    b=temp2;
    return a;
}

int main(){
    int x =4, y=5 ;
     cout<<" The value of x is : "<<x<<"The value of y is: "<<y<<endl;

     // This will not work--karon eta just input nebe tar por swap e setar change o korbe but erturn e kichu debe na
     swap(x,y); 
     cout<<" The value of x is : "<<x<<"The value of y is: "<<y<<endl;
     
     swapPointer(&x , &y); // This will work
     cout<<" The value of x is : "<<x<<"The value of y is: "<<y<<endl;
     
     
     // CALL BY REFREENCE USING C++ REFRENCE VARIABLES: 
     swapRefrenceVar(x,y);
     cout<<"The value of x is: "<<x<<"The value of y is: "<<y<<endl;



    // return by refrence
    Refrence(x,y) = 700;
    cout<<"The value of a is "<<x<<"The value of b is : "<<y<<endl;
     return 0;
}