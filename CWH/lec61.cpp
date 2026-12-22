// C++ : File I/O [ Reading and writing to a file ]
#include<iostream>
#include<fstream>
using namespace std;

int main(){
// Connecting our file with hout stream( hout is just a name we can change this ): 
ofstream hout("lec60.c");
// Creating a name string and filling it with the string entered by the user: 
cout<<"Enter your name: "<<endl;
string name;
getline(cin,name);
// Writing a string to the file: 
hout<<"My name is: "+name;
hout.close();
ifstream hin("lec60.c");
string content;
getline(hin,content);
cout<<content;
     return 0;
}