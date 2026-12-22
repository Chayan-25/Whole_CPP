// Recursion: A function calls itself until the base case is met

#include<iostream>
using namespace std;
int factorial(int n){
     if (n<=1){
          return 1;
     }
          return n * factorial(n-1);

          // in case of factorial 4 it will open by these following steps
          // factorial(4) = 4* factorial (3);
          //              = 4*3* factorial (2);
          //              = 4*3*2* factorial(1);
          //              = 4*3*2*1 and that's the final answer  
}
int main(){
int a;
cout<<"Put the value of a: "<<endl;
cin>>a;
     cout<<"Factorial of your number is: "<<factorial(a)<<endl;
   
// // Factorial of a number: 
// 6! = 6*5*4*3*2*1 =720    
// 0! = 1 by definition
// 1! = 1 by definition
// n! = n*(n-1)! 
     return 0;
}