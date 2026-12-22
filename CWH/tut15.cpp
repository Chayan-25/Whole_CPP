#include<iostream>
using namespace std;

int main(){
     int marks[4]={23,45,456,89};
     
     // you can change the value of arrays but you have to chage it before print
     // marks[2]=298;
     
     // cout<<marks[0]<<endl;
     // cout<<marks[1]<<endl;
     // cout<<marks[2]<<endl;
     // cout<<marks[3]<<endl;
     // for(int i=0;i<4;i++){
     //      cout<<"The value of marks"<<i<<" is"<<marks[i]<<endl;
     // }
     
// for(int i=0;i<4;i++){
//      cout<<marks[i]<<endl;
// }

     // int i=0;
     // do {
     //      cout<<marks[i]<<endl;
     //      i++;
     // } while (i<4);

// int i=0;
//      while(i<4){
//           cout<<marks[i]<<endl;
//           i++;
//      }


// pointers and arrays
int* p=marks;
cout<<"The value of marks[0] is: "<<(*p)<<endl;
cout<<"The value of marks[1] is: "<<*(p+1)<<endl;
cout<<"The value of marks[2] is: "<<*(p+2)<<endl;
cout<<"The value of marks[3] is: "<<*(p+3)<<endl;
     return 0;
}