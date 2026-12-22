// copy constructor:
#include <iostream>
using namespace std;
class Number
{
    int a;

public:
    Number() {};
    Number(int num)
    {
        a = num;
    }
    // copy constructor :
    Number(Number &obj)
    {
        cout << endl
             << "Copy constructor called" << endl;
        a = obj.a;
    }
    // when we didn't supply any copy constructor,compiler supplies it's own copy constructor
    // so, if  we forgot to write copy costructor then , it will not throw any error ( in some cases, it will)
    void display()
    {
        cout << "The number for this object is: " << a << endl;
    }
};
int main()
{
    Number z1, x, y(0), z(45), z2;
    x = Number(3);
    z1 = Number(z);
    x.display();
    y.display();
    z.display();
    // (as an example ) In copy constructor z1 should work or recognised as z;
    z1.display();
    z2 = z; // it will not invoke copy constructor because we assigned the object z2 which was already made and assigned with z.
    z2.display();
    Number z3 = x; // It will invoke constructor as, it is assigned the object in same line
    z3.display();
    return 0;
}