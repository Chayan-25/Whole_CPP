// Destructors :
// Destructor never takes an argument not does it return any value
#include<iostream>
using namespace std;
int count =  0 ; 
class num{
public: 
num(){
    count ++;
    cout<<"This is the time when constructor is called for object no: "<<count<<endl;
}
// Formation of Destructor: 
~num(){
    cout<<"This is the time when my destructor is called for object number: "<<count<<endl;
    count-- ;
}
};
int main(){
     cout<<"We are inside our main function"<<endl;
     cout<<"Creating 1st object n1"<<endl;
     num n1;
     {
        cout<<"Entering the new block"<<endl;
        cout<<"Creating two more objects"<<endl;
        num n2, n3;
        cout<<"Exiting the block"<<endl;
     }
     // when the scope ends , n2 and n3 constructors loses their scope , so there is no need 
    //  of the constructor in future so, by default 
     // Destructor deallocates the space occupied by the constructors. 
     cout<<"Back to main"<<endl; 
     return 0;
}