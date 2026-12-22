// Templates with multiple parameters
/*
Class templates with multiple parameters ( one two or more than two)
template<class T1, class T2.....(comma separeted )>;
class nameoftheclass {
// body
}
*/
#include<iostream>
using namespace std;
template <class C1,class C2>
class myClass{
    public:
    C1 data1;
    C2 data2;
    myClass(C1 a,C2 b){
        data1 = a;
        data2 = b;
    }
    void display(){
        cout<<this -> data1 <<this->data2;
    }
};
int main(){
myClass<int,float>obj( 1,1.48);
obj.display();
     return 0;
}