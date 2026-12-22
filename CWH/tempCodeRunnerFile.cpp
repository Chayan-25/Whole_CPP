#include<iostream>
using namespace std;

class b{
public: 
void say(){
    cout<<"Hello World"<<endl;
}
};

class d: public b{
    int a;
    public:
    void say(){
        cout<<"Hello my beautiful people"<<endl<<endl;// Derived class overrites inherited function
        // D's new say method will override base class's say method
    }
};
int main(){
     b pati;
     pati.say();
     d cpati;
     cpati.say();
     return 0;
}