// Lecture 25

// Lesson 1: How to create arrays in objects

// Without array---- 

// #include<iostream>
// using namespace std;
// class employee{
// int id;
// int salary;
// public:
// void setID(void){
//     salary=122;
//     cout<<"enter id of employee: "<<endl;
//     cin>>id;
// }
// void getID(void){
//     cout<<"The id of this employee is: "<<id<<endl;
// }
// };
// int main(){
//  employee chayan , harry , rohan , shruti;
//  chayan.setID();
//  chayan.getID();

//  harry.setID();
//  harry.getID();
//      return 0;
// }

// But the above method is not useful for a company which has a large number of worker
// so we create the arrays in objects
// Example: 

// #include <iostream>
// using namespace std;
// class employee
// {
// private:
//     int id;
//     int salary;

// public:
//     void setid(void)
//     {
//         salary = 122;
//         cout << "Please enter your id number: " << endl;
//         cin >> id;
//     }
//     void getid(void)
//     {
//         cout << "Id of the worker is: " << id << endl;
//         cout<<"Salary of this worker is: "<<salary<<endl;
//     }
// };
// int main()
// {
//     employee cp[4];
//     for (int i = 0; i < 4; i++)
//     {
//         cp[i].setid();
//         cp[i].getid();
//     }

//     return 0;
// }

// Lesson 2: passing objects as funtion arguments

// #include<iostream>
// using namespace std;
// class complex {
// int a;
// int b;
// public:
// void setdata(int v1, int v2){
//     a = v1;
//     b = v2;
// }
// void setdatabysum(complex o1, complex o2){
//     a = o1.a + o2.a;
//     b = o1.b + o2.b;
// }
// void printnumber(){
//     cout<<"Your required complex number is: "<<a<<"+"<<b<<"i"<<endl;
// }
// };
// int main(){
//     complex c1 , c2 , c3 ;
//     c1.setdata(1 , 2) ;
//     c1.printnumber();

//     c2.setdata( 3, 4) ;
//     c2.printnumber();

//     c3.setdatabysum( c1 , c2 );
//     c3.printnumber();
//     return 0;
// }
