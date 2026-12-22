//Constructor With default Argument:
#include<iostream>
using namespace std;
class simple{
    int data1;
    int data2;
    public: 
    simple (int a , int b = 9){ // default argumented Constructor.
        data1 = a;
        data2 = b;
    }
    void pritntdata() ;
};
void simple :: pritntdata(){
    cout<<"The value of data is: "<<data1<<" and "<<data2<<endl;
}
int main(){
     simple s(1,2);
     s.pritntdata();
     simple cp(3);
     cp.pritntdata();
     return 0;
}