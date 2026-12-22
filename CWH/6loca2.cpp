#include<iostream>
using namespace std;
int main(){
    int glo=4;
    glo = 40;  // this updates the value of glo
    int b=34;
    bool p= true; // gives 1 as output
    bool q= false; //gives 0 as output
    cout<<"Value of glo is: "<< glo;
    cout<<"\n Yesterday total students present in class is: "<< b  <<p;
    cout<<"\n today total students present in our class is: "<<b  <<q;
    return 0;
}