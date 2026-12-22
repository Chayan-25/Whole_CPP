#include<iostream>
using namespace std;
int glo=6;  // global
void sum(){
    int a;
}
int main(){
    int glo=10; // local
    cout<<"value of glo is: "<< glo;
    return 0;
}
// local variable get more preference over global 
// so we get output 10 instead of 6
// and by this code we get that we can use same name in both local and global variable