#include <iostream>
using namespace std;
class c2;
class c1
{
    int val1;

public:
    void indata(int a)
    {
        val1 = a;
    }
    void display(void)
    {
        cout << val1 << endl;
    }
    friend void exchange(c1 &, c2 &);
};

class c2
{
    int val2;

public:
    void indata(int a)
    {
        val2 = a;
    }
    void display(void)
    {
        cout << val2 << endl;
    }
    friend void exchange(c1 &, c2 &);
};
void exchange(c1 &x, c2 &suar)
{
    int temp = x.val1;
    x.val1 = suar.val2;
    suar.val2 = temp;
}

int main()
{
    c1 oc1;
    c2 oc2;
    oc1.indata(34);
    oc2.indata(66);
    cout<<"Values before exchanging : "<<endl;
    oc1.display();
    oc2.display();
    exchange(oc1, oc2);
    cout << "The value of oc1 after exchanging is:";
    oc1.display();
    cout << endl
         << "The value of oc1 after exchanging is:";
    oc2.display();
    return 0;
}