// Array of Objects And Arrow Operator 
#include<iostream>
#include<array>
using namespace std;
class shopitem{
int id;
float price;
public:
void setData(int a, float b){
    id = a;
    price = b;
}
void getData(){
    cout<<"Code of this item is: "<<id<<endl;
    cout<<"Price of this item is: "<< price<<endl;
}

};
int main(){
   int size = 3;
   shopitem *ptr = new shopitem [size];
   shopitem *ptrtemp = ptr;
int p;
float q;
for (int i = 0; i<size ; i++){
cout<<"Enter id and price of item: "<<i+1<<endl;
cin>>p>>q;
// (*ptr).setData(p,q);
ptr -> setData(p,q);
ptr++;
}
for (int j=0 ; j<size ;j++){
    cout<<"Item number: "<<j+1<<endl;
ptrtemp->getData();
ptrtemp++;
}
     return 0;
}