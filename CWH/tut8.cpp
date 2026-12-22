#include <iostream>  //iostream ko ctrl + left click kare to hume dikhai dega kahase woh aa raha hai
/*#include "this.h"---- yeh error show karega (abhi) kuki this .h empty hai . 
lekhin agar this.h nam ka file nahi raha toh yeh kam hi nahi karega 
isiliye yeh bohot important hai ki hume kheyal rahe ki header file creat ho chuka hai ya nahi*/
// this.h is a user defined header file
// where , iostream is system defined
using namespace std;
int main(){
    int a=15 , b=5 ;
     cout<<"Hello  \n";
     //1. Arithmetic Operators
     cout<<"\n the value of a+b = "<<a+b;
     cout<<"\n the value of a-b = "<<a-b;
     cout<<"\n the value of a*b = "<<a*b;
     cout<<"\n the value of a/b = "<<a/b;
     cout<<"\n the value of a%b = "<<a%b;
     cout<<"\n the value of a++ = "<<a++; //increament operator
     cout<<" \n a is : "<<a;
     cout<<"\n the value of a-- = "<<a--; //decreament operator
     cout<<"\n a is : " <<a;
     cout<<"\n the value of --a = "<<--a;
     //4. Assignment operators
     //example: int a = 4, b=6; char d='b' etc etc.
     //3. Comparison operators:
     cout<<"\n The value of a==b is: " << (a==b); 
     cout<<"\n The value of a!=b is: " << (a!=b); 
     cout<<"\n The value of a<=b is: " << (a<=b); 
     cout<<"\n The value of a>=b is: " << (a>=b); 
     cout<<"\n The value of a<b is: " << (a<b); 
     cout<<"\n The value of a>b is: " << (a>b); 
     cout<<"\n Bapre phete gelo !!"<< endl;
     // Logical Operators 
     cout<<"The value of ((a>b) && (a>=b)) is: "<<((a>b) && (a>=b)) << endl;
     cout<<"The value of ((a>b) || (a>=b)) is: "<<((a>b) || (a>=b)) << endl;
     cout<<"The value of (!((a>b) || (a>=b))) is: "<< (!((a>b) || (a>=b))) << endl;
    return 0;
}