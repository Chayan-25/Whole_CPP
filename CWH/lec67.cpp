// Function Templaes and Function Templates with parameters: 
/*   Without using Function template:  */
// #include<iostream>
// using namespace std;
// int funcAverage(int a, int b){
//     float avg = (a+b)/2.0;
//     cout<<avg<<" A"<<endl;
//     return avg;
// }
// int funcAverage2(int a, float b){
//     float avg2 = (a+b)/2.0;
//     cout<<avg2<<" B"<<endl;
//     return avg2;
// }
// int main(){
//      float a,b;
//      cout<<"A-> C && B-> D"<<endl;;
//      a = funcAverage(5,2);
//      b = funcAverage2(5.2,6.4);
//      cout<<endl<<a<<" C";
//      cout<<endl<<b<<" D";
//      return 0;
// }

/* With using funtion templates:  */
// #include<iostream>
// using namespace std;
// template<class T1, class T2, class T3>
// T3 funAverage(T1 a, T2 b){
//    T3 avg = (a+b)/2.0;
//     return avg;
// }
// int main(){
//   auto  a = funAverage<int, float,float>(5,2.4);
//      cout<<"A: "<<a;
//      return 0;
// }

/* 
Ex: Swaping of Function: 
*/
#include<iostream>
using namespace std;
template < class T>
void swapp(T &a, T &b){
    T temp = a;
    a = b;
    b = temp;
}
int main(){
     int a, b;
     cout<<"Enter a and b: ";
     cin>> a >>b;
     swapp(a , b);
     cout<<"After swap: A = "<<a<<" B = "<<b;
     return 0;
}