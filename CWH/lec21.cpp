// lecture 21 -- class
#include<iostream>
using namespace std;

// cons in struct: 
//  1) Data protected nahi hota hai, structure ke details kahi se bhi mil sakta hai so , yeh use karna koi safe tarika nahi hai
//  2) Structure ke andar funtion nahi dal sakte 
//  so we use class instead of stuct because classeas are more safe option and we can put funtions inside the classes 
class employee
{
    private:
    int a, b,c; // We can access only the funtion and value which are made up of int a,b,c so it is not possible to change any information inside that
  
    public:
    int d, e;
    void setdata(int a1 ,int b1 ,int c1 );  // Declaration : Mai age ek funtion banane wala hu jiske andar int a1, a2 aur a3 rahega 
    void getdata(){
        cout<<"The value of a is: "<<a<<endl;
        cout<<"The value of b is: "<<b<<endl;
        cout<<"The value of c is: "<<c<<endl;
        cout<<"The value of d is: "<<d<<endl;
        cout<<"The value of e is: "<<e<<endl;
    }
};

void employee :: setdata(int a1 , int b1 , int c1){
    a = a1;
    b = b1;
    c = c1;
}

int main(){
  employee chayan;
  chayan.d = 45;
  chayan.e = 80;
//   chayan.a=132;     gives error as, it is a private variable so we can't change or define that

 chayan.setdata(1,2,5);  //it is accessible as a fuction is made to get those varible's value 
 chayan.getdata();
    return 0;
}