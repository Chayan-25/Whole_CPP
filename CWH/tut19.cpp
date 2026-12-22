#include<iostream>
using namespace std;

//          $$$$$$$$$$  inline function  $$$$$$$$$
/*inline float product(float a, float b){
     float c=a*b;
     return c;
}
// this is inline function, yeh "product(a,b)" ko replace kar deta hai upar wale function ke sath, 
// isiliye compilation time kam lagta hai, lekin iska ek limitation bhi hai... 
// hum jyada bara fucntion ko inline nahi bana sakte , jin function pe na ke barabar kam hai, uspe hi banana hai, 
// kuki agar hum jyada bada function ke liye inline banaye toh woh har jagah uske value ko replace kar dega
// and isiliye uss code ka storage bohot badh jayega , so hume jo madat mil raha tha woh madat to karega hi nahi , ulta hamara nuksan karega

int main(){
     int a,b;
     cout<<"Enter the value of a and b: "<<endl;
     cin>>a>>b;
     cout<<"The product of a and b is:  "<<product(a,b)<<endl;
     cout<<"The product of a and b is:  "<<product(a,b)<<endl;
     cout<<"The product of a and b is:  "<<product(a,b)<<endl;
     cout<<"The product of a and b is:  "<<product(a,b)<<endl;
     cout<<"The product of a and b is:  "<<product(a,b)<<endl;
     cout<<"The product of a and b is:  "<<product(a,b)<<endl;
     cout<<"The product of a and b is:  "<<product(a,b)<<endl;
     cout<<"The product of a and b is:  "<<product(a,b)<<endl;
     cout<<"The product of a and b is:  "<<product(a,b)<<endl;
     
     return 0;
} */


/*
//    $$$$$    Static function:     $$$$$$$
// uska ek value ek hi bar use hota hai , uske bad diye hue instrction ke mutabik value change hota hai.
int pro(int a, int b){
     static int c=0;
        c=c+2; // c ke value ko update kiya 1 add karke
     return a*b+c ; // it is not recommended to write inline static functions
}
int main(){
     int a,b;
     cout<<"Enter a and b:"<<endl;
     cin>>a>>b;
     cout<<"The Table you want is: "<<pro(a,b)<<endl;
     cout<<"The Table you want is: "<<pro(a,b)<<endl;
     cout<<"The Table you want is: "<<pro(a,b)<<endl;
     cout<<"The Table you want is: "<<pro(a,b)<<endl;
     cout<<"The Table you want is: "<<pro(a,b)<<endl;
     cout<<"The Table you want is: "<<pro(a,b)<<endl;
     cout<<"The Table you want is: "<<pro(a,b)<<endl;
     return 0 ;
}
*/


/*
// Place all default argument(s) at last
float money$(float current_money , float interest_rate=1.04){
     float p = current_money*interest_rate;
     return p;
     // Default arguments: agar hum koi value nahi de toh yeh value use hota hai, jaise yaha pe normal case pe 
     // interest rate 1.04 hai lekin for vip members yeh 1.5 humne upload kiya uss case main yeh interest rate change ho gaya
}
int main(){
     float money;
     cout<<"Pleae tell how much money you have: "<<endl;
     cin>>money;
     cout<<"The total money you will get back after one year is : "<<money$(money)<<endl;
     cout<<"For VIP peoples , they will get back after one year is : "<<money$(money ,1.5)<<endl;
     return 0;
}
*/

// Constant Arguments:
// int strlen(const char *p){

// }      // strlen = string length 
// Constant Arguments are used in refrence variables and pointers

