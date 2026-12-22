// Multilevel Inheritance
#include <iostream>
using namespace std;

class student
{
protected:
    int roll_number;

public:
    void set_roll_number(int);
    void get_roll_number(void);
};

void student ::set_roll_number(int r)
{
    roll_number = r;
}

void student ::get_roll_number()
{
    cout << "The roll number is: " << roll_number << endl;
}

class exam : public student
{
protected:
    float maths;
    float physics;

public:
    void set_marks(float, float);
    void get_marks(void);
};

void exam ::set_marks(float a, float b)
{
    maths = a;
    physics = b;
}

void exam::get_marks()
{
    cout << endl
         << "The marks obtained in Maths is: " << maths
         << endl
         << "The marks obtained in Physics is: " << physics << endl;
}

class result : public exam
{
    float percentage;

public:
    void display_results()
    {
        get_roll_number();
        get_marks();
        cout << "Your percentage is: " << float((maths + physics) / 2) << endl;
    }
};

int main()
{
    /*
    Notes:
    If we are inheriting B from A and C from B (A--> B --> C )
1. A is the base class for B and B is the base class for c
2. A-->B-->C is called inheritance path
    */
    result chayan;
    chayan.set_roll_number(2405347);
    chayan.set_marks(94.5, 90.0);
    chayan.display_results();
    return 0;
}