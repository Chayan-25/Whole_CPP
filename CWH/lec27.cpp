// Lecture  --> 27
//  Friend classes and member friend function in c++
#include <iostream>
using namespace std;

class complex;
// Forward declaration: Ye assure karta hai ki age ek complex nam ka funtion hai

class calculator
{
public:
    int add(int a, int b)
    {
        return (a + b);
    }
    int sumrealcomplex(complex, complex); // amra ekhane complex o1.a ba o1.b declare korte pari na, karon eiporjonto ogulo define hoy ni..tai egulo compolex define korar pore korlei bhalo hoy
    int sumcompcomplex(complex, complex);
};

class complex
{
    int a;
    int b;
    // Individually declaring funtion as friend::
    // friend int calculator ::sumrealcomplex(complex o1, complex o2);
    // friend int calculator :: sumcompcomplex(complex o1, complex o2 );

    // Alternate (better method): friend class---
    friend class calculator;

public:
    void setnumber(int v1, int v2)
    {
        a = v1;
        b = v2;
    }
    void printnumber()
    {
        cout << "The number is: " << a << "+" << b << "i" << endl;
    }
};

/*
class calculator{
    public:
    int add(int a, int b ){
return(a+b);
    }
    int sumrealcomplex(complex o1, complex o2){
        // return(o1.a+o2.a) ; ---> Gives error ,untill friend not defined... as in this complex o1.a calls 'a ' of complex class...
        // and 'a' is a private funtion, and, the calculator class is different class so we can't access that
return(o1.a+o2.a);
    }
};
*/
int calculator ::sumrealcomplex(complex o1, complex o2)
{
    cout << " Addition of real part of the complex number is: " << o1.a + o2.a << endl;
    // return (o1.a+o2.a);
}

int calculator ::sumcompcomplex(complex o1, complex o2)
{
    cout << "Addition of complex part of two numbers is: " << o1.b + o2.b << "i" << endl;
}
int main()
{
    complex chayan, ayan;
    chayan.setnumber(2, 5);
    chayan.printnumber();
    ayan.setnumber(3, 8);
    ayan.printnumber();
    calculator cp;
    // int result = cp.sumrealcomplex(chayan, ayan);
    //  cout<<"The sum of real part of complex numbers is: "<<result<<endl;   --- in case of "return" these two line will be useful
    cp.sumrealcomplex(chayan, ayan);
    cp.sumcompcomplex(chayan, ayan);
    return 0;
}