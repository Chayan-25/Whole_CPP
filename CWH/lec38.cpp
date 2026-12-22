// single inheritance:
#include <iostream>
using namespace std;

class base
{
     int data1; // Private by default and is not inheritable
     public:
     int data2;
     void setdata();
     int getdata1();
     int getdata2();
};
void base ::setdata(void)
{
     cout<<"Data 1: "<<endl;
     int a , b;
     cin>>a;
     cout<<"Data 2 : "<<endl;
     cin>>b;
     data1 = a;
     data2 = b;
}
int base ::getdata1()
{
     cout << endl
          << "Getdata1 is called" << endl;
     return data1;
}

int base ::getdata2()
{
     return data2;
}

class derived : public base
{ // Class is being derived publically
     int data3;

public:
     void process();
     void display();
};
void derived ::process()
{
     data3 = data2 * getdata1();
}
void derived ::display()
{
     cout << "Value of data 1 is: " << getdata1() << endl;
     // cout<<"Value of data 1 is: "<<data1<<endl;  --> Gives error as, data1 is private in base class
     // cout<<"Value of data 2 is: "<<getdata2()<<endl --> No error, gives output
     cout << "Value of data 2 is: " << data2 << endl
          << "Value of data 3 is: " << data3;
}
int main()
{
     derived chutiya;
     chutiya.setdata(); // Setdata is in base class, but due to inheritance it can be access from derived class
     chutiya.process();
     cout << "This is CP" << endl;
     cout << chutiya.getdata1() << endl;
     cout << "This is CP" << endl;
     chutiya.display();
     return 0;
}