#include<iostream>
#include<cmath>
using namespace std;
float pi=3.14;
/*
Create 2 classes : 
1. SimpleCalculator - Takes input of 2 numbers
using a utility function and performs +,-,*,/ and then show / display the result.

2. ScientificCalculator - Takes input of 2 numbers using a utility function 
and performs any four scientific opereations fo your choices and show/display the result.

Create another class HybridCalculator and inherit it using these 2 classes:
Q1. What type of inheritance are you using  ?
Q2. Which mode of inheritance are you using ?
Q3. Create an object of HybridCalculator and display results of simple and scientific calculator.
Q4. How is code reusability implemented ?  

*/

//Simple Calculator: 
class simple_calculator {
protected :
int a, b;
int c;
public:
string function;
void setnum(void){
     int i, j;
     cout<<"This is simple calculator and you can do only 4 operations here ( +,-,*,/): "<<endl;
     cout<<"Enter number 1: "<<endl;
     cin>>i;
     cout<<"Enter number 2: "<<endl;
     cin>>j;
     a = i;
     b = j;
}
void operation(void){
     cout<<"Enter the funtion you want to do: "<<endl;
     cin>>function;
     if(function =="+"){
          c=a+b;
     }
     else if (function =="-"){
          c=a-b;
     }
     else if(function == "*"){
          c=a*b;
     }
     else if(function =="/"){
          c=a/b;
     }
     else {
          cout<<"No operation has given to perform. "<<endl;
     }
}
void show(void){
     cout<<"Ans: "<<c<<endl;
}
};

// Scientific Calculator:
class scientific_calculator{
protected :
float d, e;
float f,g;
public:
string function_2;
void setnum2(void){
     float i, j;
     cout<<"This is scientific calculator,please enter your number ."
     <<endl<<"And you have only 4 operation available, log,sin,cos and tan."<<endl;
     cout<<"Enter number 1: "<<endl;
     cin>>i;
     cout<<"Enter number 2: "<<endl;
     cin>>j;
     d = i;
     e = j;
}
void operation2(void){
     cout<<"Enter the funtion you want to do: "<<endl;
     cin>>function_2;
     if(function_2 =="log"){
          f=log(d);
          g=log(e);
     }
     else if (function_2 =="sin"){
          d=d*pi/180;
          e=e*pi/180;
          f=sin(d);
          g=sin(e);
     }
     else if(function_2 == "cos"){
          d=d*pi/180;
          e=e*pi/180;
          f=cos(d);
          g=cos(e);
     }
     else if(function_2 =="tan"){
          d=d*pi/180;
          e=e*pi/180;
          f=tan(d);
          g=tan(e);
     }
     else {
          cout<<"Sorry for inconvience till now, the operation is not available."<<endl;
     }
}
void show2(void){
     cout<<"Ans: "<<f <<" And "<<g;
}
};

// Hybrid Calculator:
class hybrid_calculator : public simple_calculator , public scientific_calculator{
protected: 
string a;
public:

};

int main(){
hybrid_calculator cp;
// cp.show_all();
cp.setnum();
cp.operation();
cp.show();
cp.setnum2();
cp.operation2();
cp.show2();
     return 0;
}