//Unlike Java, in C++, all exceptions are unchecked, i.e., the compiler doesn’t check whether
//  an exception is caught or not (See this for details). So, it is not necessary to specify
//  all uncaught exceptions in a function declaration. However,exception-handling it’s a recommended practice to do so.
// C++ program to demonstate property 4 in better way

#include <iostream>
using namespace std;

// Here we specify the exceptions that this function
// throws.
void fun(int* ptr, int x) throw(
    int*, int) // Dynamic Exception specification
{
    if (ptr == NULL)
        throw ptr;
    if (x == 0)
        throw x;
    /* Some functionality */
}

int main()
{
    try {
        fun(NULL, 0);
    }
    catch (...) {
        cout << "Caught exception from fun()";
    }
    return 0;
}