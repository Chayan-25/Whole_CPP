// constructor Overloading
#include<iostream>
using namespace std;
class complex{
int a, b;
public:
complex(int x, int y, int c, int d){
    int p= x+c;
    int q= y+d;
     a = p;
     b= q;
}
complex(int x, int y){
    a = x;
    b = y;
}
complex(int x){
    a = x;
    b = 0;
}
void printdata(){
    cout<<"Your number is: "<<a<<"+"<<b<<"i"<<endl;
}
};
int main(){
     complex chayan(3,4);
     chayan.printdata();
     complex ayan(4);
     ayan.printdata();
     complex fuchi(2,3,5,1);
     fuchi.printdata();

     return 0;
}