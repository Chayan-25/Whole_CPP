// Constuctors in derived class in c++ example:
#include <iostream>
using namespace std;
/*
case 1:
Class A: public B{
order of execution of constructor --> first B() then A()
};

case 2:
class A: public B, public C{
order of execution of constructor --> B() then C() and A()
};

case 3:
class A: public B, virtual public C{
Order of execution of costructor --> C() then B() then A()
}

*/
class base1
{
    int data1;

public:
    base1(int i)
    {
        data1 = i;
        cout << "Base1 class constructor called." << endl;
    }
    void printdata(void)
    {
        cout << "The value of data1 is: " << data1 << endl;
    }
};

class base2
{
    int data2;

public:
    base2(int i)
    {
        data2 = i;
        cout << "Base2 class constructor called." << endl;
    }
    void printdata(void)
    {
        cout << "The value of data2 is: " << data2 << endl;
    }
};

class derived : public base1, public base2
{
    int derived1, derived2;

public:
    derived(int a, int b, int c, int d) : base1(a), base2(b)
    { // if we change place of base1(a) & base2(b) then nothing will be changed as,
      // it does not matter, it only changes if we change the order of inheritance
        derived1 = c;
        derived2 = d;
        cout << "Derived class constructor called. " << endl;
    }
    void printdata(void)
    {
        base1::printdata();
        base2::printdata();
        cout << "The value of derived1 is: " << derived1 << endl;
        cout << "The value of derived2 is: " << derived2 << endl;
    }
};
int main()
{
    derived chayan(1, 2, 3, 4);
    chayan.printdata();
    return 0;
}