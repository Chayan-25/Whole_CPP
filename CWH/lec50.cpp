// New and Delete Keywords : 
#include<iostream>
using namespace std;

int main(){
  /*  // Basic example:
    int a =4;
    int* ptr = &a;
    cout<<"The value of a is: "<<*(ptr)<<endl;
    cout<<"The value of a is: "<<a<<endl;
    cout<<"The address of a is: "<<ptr<<endl;
    cout<<"The address of a is: "<<&a<<endl;
    */
    // New operator: 
    // New Keyword;
//     int* p = new int (40);// dynamic intiger
  float* p = new float (40.89);
    cout<<"The value at adress p is: "<<*(p)<<endl;
 
 int *arr = new int[3];
arr[0] = 10; 
arr[1] = 20; 
arr[2] = 30; 
 delete arr;// Delete operator : it make the array free
//delete[] arr;// --> Deletes the whole array
cout<<"The value of arr[0] is : "<<arr[0]<<endl;
cout<<"The value of arr[1] is : "<<arr[1]<<endl;
cout<<"The value of arr[2] is : "<<arr[2]<<endl;


     return 0;
}