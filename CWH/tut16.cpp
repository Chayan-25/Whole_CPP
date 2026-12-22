#include<iostream>
using namespace std;
typedef struct employee
{
    int eID ;        // 4 bytes
char favChar;       // 1 bytes
float salary;      // 4 bytes
                  // total memory used 4+4+1=9 bytes
}ep;

//###        Union

union money
{
    int rice ;  // 4 bytes
char car;      // 1 byte              // we can use one out of many data types at a time
float pounds; // 4 bytes
// but uses total 4bytes (in this case, otherwise use the max value among the data types) because it uses one data type at once 
};
// ###   ----- Union ----

int main(){
//       ep chayan;
// ep haggu;

// chayan.eID=1;
// chayan.favChar = 'c';
// chayan.salary = 120000;
// cout<<chayan.eID<<endl;
// cout<<chayan.salary<<endl;
// cout<<chayan.favChar<<endl;

// haggu.eID=2;
// haggu.favChar='h';
// haggu.salary=140;

// union money m1;
// m1.rice=34;
// cout<<m1.rice;

enum meal{ breakfaast , lunch , dinner};
meal m1 = lunch;
cout<< breakfaast<<endl;
cout<<lunch<<endl;
cout<<dinner<<endl;
cout<<m1<<endl;
     return 0;
}