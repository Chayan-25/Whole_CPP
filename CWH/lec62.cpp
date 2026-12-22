// Open and eof functions:
#include<iostream>
#include<fstream>
using namespace std;

int main(){
     ofstream out;
     string name;
     out.open("lec60.txt");
     getline(cin,name);
     out<<"This is me "+name;
   out<<". The boss of the company";
   out<<". The evilest man you have ever seen"<<endl;
     out.close();
   ifstream in ;
   in .open("lec60.txt");
   string st, st2;
  //  in>>st>>st2;
  //cout<<st<<st2; 
  while ( in.eof() ==0){ // eof is --> End of File , it gives value 0 when the file ends
    getline(in,st);
    cout<<st<<endl;
  }
   in.close();
     return 0;
}