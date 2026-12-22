//Member Function TEmplates & Overloading TEmplate Functions: 
#include<iostream>
using namespace std;
template < class T >
class Harry{
    public: 
    T data;
    Harry (T a){
        data = a;
    }
    void display();
};

template <class T>
void Harry<T> :: display(){
    cout<<" A =  "<<data<<endl;
}
void func(int a){
    cout<<"I am first func() "<<a<<endl;
}
template<class T>
void func(T a){
    cout<<"I am second func() "<<a<<endl;
}
int main(){
    Harry<float>h(89.896);
     h.display();
     func<char>('c');// func(8) --> it calls int wala func
     // As, exact match takes highest priority 
     return 0;
}