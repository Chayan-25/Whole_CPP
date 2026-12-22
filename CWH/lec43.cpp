// Ambiguity Resolution: 
// //Ambiguity(1):
#include<iostream>
using namespace std;
class base1{
    public: 
    void greet(){
        cout<<"How are you ? "<<endl;
    }
};

class base2{
    public: 
    void greet(){
        cout<<"Kaise ho chutiya ?"<<endl;
    }
};
class derived: public base1, public base2 {
int a;
public:
void for_greet(){
    
}
void greet(){
    base1::greet(); // Ambiguity resolution
}

};

int main(){
    
base1 base1obj;
base2 base2obj;   
base1obj.greet();
base2obj.greet();  
derived d;
d.greet();// Without defining it in derived class , it will give error
     return 0;
}


// Ambiguity (2):

// #include<iostream>
// using namespace std;

// class b{
// public: 
// void say(){
//     cout<<"Hello World"<<endl;
// }
// };

// class d: public b{
//     int a;
//     public:
//     void say(){
//         cout<<"Hello my beautiful people"<<endl<<endl;// Derived class overrites inherited function
//         // D's new say method will override base class's say method
//     }
// };
// int main(){
//      b pati;
//      pati.say();
//      d cpati;
//      cpati.say();
//      return 0;
// }