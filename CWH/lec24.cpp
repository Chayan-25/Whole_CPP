// Lecture --> 24

// Static Data members and methods
#include <iostream>
using namespace std;
class employee
{
    int id;
    static int count; // Static variable
                      // amaderke static variable ke 0 theke initialize korte hobe na..
                      // karon eta by default 0 thekei initialize hoy
    // static variable er value sob object share kore...jodi static variable use na kore tar value 0 kora hoy tahole protita object individually nijeder value nebe..

public:
    void setdata(void)
    {
        cout << "Enter the id: " << endl;
        cin >> id;
        count++;
    }
    void getdata(void)
    {
        cout << "Employee number: " << count;
        cout << endl;
        cout << "The id of this employee is: ";
        cout << id;
        cout << endl;
    }
    static void getcount(void)
    {
        // cout<<id; This will give error as, this funtion is staic function and the id is not a static member so, static funtion can't access it
        cout << "The value of count is: " << count << endl;
        // This is Static function which have acces to all static members
    }
};

// Count is the static data member of class employee

int employee ::count;
// Static variable ke abar ekhane define korate hobe
// jodi amra static variable er value 0 chara onyo value theke suru korte chai tahole amra ekane tar man lekhte pari...
// jemon jodi ami count er value 1000 theke suru korte chai to amake lekhte hobe " int employee :: count=999 "
int main()
{
    employee chayan, harry, rohan;
    // chayan.id=1;
    // chayan.count =1;   Both throws error as, both are private function

    chayan.setdata();
    chayan.getdata();
    employee ::getcount();

    harry.setdata();
    harry.getdata();
    employee ::getcount();

    rohan.setdata();
    rohan.getdata();
    employee ::getcount();

    return 0;
}