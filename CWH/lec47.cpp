// Solution of question given in lec 42: 

/*
Create 2 classes : 
1. SimpleCalculator - Takes input of 2 numbers
using a utility function and performs +,-,*,/ and then show / display the result.

2. ScientificCalculator - Takes input of 2 numbers using a utility function 
and performs any four scientific opereations fo your choices and show/display the result.

Create another class HybridCalculator and inherit it using these 2 classes:
Q1. What type of inheritance are you using  ? --> Multiple
Q2. Which mode of inheritance are you using ? --> both simple and scientific calculator inherited as public
Q3. Create an object of HybridCalculator and display results of simple and scientific calculator.
Q4. How is code reusability implemented ?  
*/

#include<iostream>
#include<cmath>
float pi=3.14;
using namespace std;
class simplecalculator{
 double a, b;
public: 
void getdatasim(){
    cout<<"Enter the value of a: "<<endl;
    cin>>a;
    cout<<"Enter the value of b: "<<endl;
    cin>> b;
}
void performoperationssim(){
    cout<<"The value of a+b is: "<<a+b<<endl;
    cout<<"The value of a-b is: "<<a-b<<endl;
    cout<<"The value of a*b is: "<<a*b<<endl;
    cout<<"The value of a/b is: "<<a/b<<endl;
}
};
class scientificcalculator{
    double a, b;
public: 
void getdatasci(){
    cout<<"Enter the value of a: "<<endl;
    cin>>a;
    cout<<"Enter the value of b: "<<endl;
    cin>> b;
}
void performoperationssci(){
    double pa=a*pi/180;
    double pb=b*pi/180;
    cout<<"The value of cos(a) is: "<<cos(pa) <<endl;
    cout<<"The value of sin(b) is: "<< sin(pb) <<endl;
    cout<<"The value of exp(a) is: "<<exp(a)<<endl;
    cout<<"The value of cosh(b) is: "<<cosh(b) <<endl;
}
};
class hybridcalculator : public simplecalculator,public scientificcalculator{

};// Multiple inheritance , and in this class, we don't have to write the code again , so , the 
//code is reused... 
int main(){
    hybridcalculator calc;
    calc.getdatasci();
//    calc.makedeg();
   calc.performoperationssci();
     return 0;
}