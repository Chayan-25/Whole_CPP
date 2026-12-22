// Example of Virtual Base class
/*
         S t u d e n t 
        /             \
      Test           Sports 
       |               |
       -----------------
              |
            Result
*/

/*
Inheritance sequence :
student --> test [Done]
student --> sports [Done]
test --> result [Done]
sports --> result [Done]
*/
#include<iostream>
using namespace std;
// Base class Student : 

class Student{
protected: 
int roll_no;
public: 
void set_number(int a){
    roll_no = a;
}
void print_number(void){
    cout<<"Roll no. "<<roll_no<<endl;
}
};

// For Test with virtual Student : 
class Test : virtual public Student {
protected: 
float maths, physics;
public: 
void set_marks(float m1, float m2){
    maths = m1;
    physics = m2;
}
void print_marks(void){
    cout<<"You have obtained "<<maths<<" in maths"
    << endl<<"And "<<physics<<" in physics"<<endl;
    }
};

// For sports with virtual student :

class Sports: virtual public Student{
protected:
float score;
public:
void set_score(float sc){
    score = sc;
}
void print_score(void){
    cout<<"You obtained "<<score<<" in sports."<<endl;
}
};

// Now Result class which is made-up of 2 class Test and Sports 
class Result : public Test , public Sports {
private :
float total;
public : 
void display(void){
    total = maths+physics+score;
    print_number();
    print_marks();
    print_score();
    cout<<"Your total score is: "<<total << endl;
}
};
int main(){
      Result chayan;
      chayan.set_marks(78.5, 82.5);
        chayan.set_number(2405347);// Roll number is flowing twice in this case
        chayan.set_score(79.0);// But, due to virtual base class it flows only one time
chayan.print_number();
chayan.print_marks();
chayan.print_score();
     return 0;
}