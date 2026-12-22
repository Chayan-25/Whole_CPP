// Lecture 26: 
// Friend Functions ::
#include<iostream>
using namespace std;
class complex {
int a, b;
public: 
void setnumber(int n1, int n2){
    a = n1;
    b = n2;
    }
void printnum(){
    cout<<"Your number is : "<<a<<"+"<<b<<"i"<<endl;
}
friend complex sumcomplex(complex o1, complex o2);// This is Friend funtion
};
// sumcomplex is declared as another funtion so it can't acess the private members

// complex sumcomplex(complex o1, complex o2){
//     complex o3;
//     o3.setnumber((o1.a+o2.a),(o1.b+o2.b));
//     return o3;
// }  ------ gives error if friend funtion is not created

complex sumcomplex(complex o1, complex o2){
    complex o3;
    o3.setnumber((o1.a+o2.a),(o1.b+o2.b));
    return o3;
}

int main(){
complex c1, c2, sum;
c1.setnumber(8,3);
c1.printnum();

c2.setnumber(2,5);
c2.printnum();     

// sum.sumcomplex(c1, c2);   --- Gives error as sumcomplex is not a memberfuntion of complex class it is just a friend funtion

sum = sumcomplex(c1, c2);
sum.printnum();
     return 0;
}
/*
Properties of friend funtions: 
1. It is not a member funtion of that class
2. This just get permission to get acess private funtion
3. Since it is not the member funtion of the class, it cannot be called from the object of  that class
   by using c1.sumcomplex (in the above code)
4. Usually contains the objects as arguments
5. Can be declatred inside public or private funtion inside the class
6. It cannot access the members directly by thie names and need object_name.member_name to access any member.
 ---> mane amra jodi friend funtion er bhetore cout<<a likhi to seta invalid karon friend fuction nije kono memberfuntion noy class er 

*/