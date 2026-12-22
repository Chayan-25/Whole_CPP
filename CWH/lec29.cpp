#include <iostream>
using namespace std;
class complex
{
 int a, b;

public:
    // Creating a constructor :
    // constructor is a special member function with the same name as of the class.
    // It is automatically invoked(called) whenever an object is created.
    // It is used to initialize the objects of it's class
    complex(void); // Constructor declaration
    int printdata()
    {
        cout << "Your number is: " << a << " + " << b << " i" << endl;
    }
};
complex ::complex(void)
{ // --> This is a default constructor as, it accepts no parameter
    a = 10;
    b = 3;
    cout << endl
         << "This is Chayan-9474581412." << endl
         << endl;
}

int main()
{
    complex chayan;
    chayan.printdata();
    return 0;
}
/*
Properties of constructor:
1. It should be declared in the public section of the class
2. They are automatically invoked whenever the object is created.
3. They can not return values and do not have return types
4. It can have default arguments
5. We cannot refer to their address
*/