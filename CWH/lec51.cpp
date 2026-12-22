#include <iostream>
using namespace std;
class complex
{
    int real, imaginary;

public:
    void setdata(int a, int b)
    {
        real = a;
        imaginary = b;
    }
    void getdata()
    {
        cout << "The real part is: " << real << endl;
        cout << "The imaginary part is: " << imaginary << endl;
    }
};

int main()
{
    //  complex c1;
    //  complex *ptr = &c1;
    complex *ptr = new complex;
    //  (*ptr).setdata(1,3); is exactly same as-->
    ptr->setdata(1, 3);
    //  (*ptr).getdata(); is as good as -->
    ptr->getdata();
// Array of objects 
complex *ptr1 = new complex[4];
(*ptr1).setdata(1,5);
// ptr1 -> setdata(1,5);
(*(ptr1+1)). setdata(2,6);
// (ptr+1) -> setdata(2,6);
(ptr1+2) -> setdata(3,7);
(ptr1+3) -> setdata(4,9);
(*ptr1).getdata();
// ptr1 -> getdata();
(*(ptr1+1)).getdata();
// (ptr1+1) -> getdata();
(ptr1+2) -> getdata();
(ptr1+3) -> getdata();
return 0;
}