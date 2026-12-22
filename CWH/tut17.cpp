#include<iostream>
using namespace std;

void g() ;
int sum(int a , int b)
{
    int c =a+b;
    return c;
}
int lulu(float a, float b){
    float d=4*(a+b);
    return d;

}
int main(){
    double num1 , num2;
    g();
    cout<<"Enter first number"<<endl;
    cin>> num1 ;
    
    cout<<"Enter second number"<<endl;
    cin>> num2 ;
    cout<<"The sum is "<<sum(num1 , num2) <<endl;
     cout<<"Lulu is-- "<<lulu(num1,num2)<<endl;
     g();
     return 0;
}
void g(){
    cout<<"\n This code is written by Chayan Pati"<<endl;
}
 
