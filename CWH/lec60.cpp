// Reading and Writing of files: 
#include<iostream>
#include<fstream>
// The useful classes for working with files in c++ are:
/*
1. fstreambase
2. ifstream --> derived from fstreambase 
3. ofstream --> derived from fstreambase
*/
/*
In order to work with files in c++ , you will have to open it.
Primarily , there are 2 ways to open a file:
1. Using the constructor
2. Using the member function open() of the class
*/
using namespace std;

int main(){
    string st = "Chayan Pati";
    string st1;
// Opening files using constructor and writing it: 
    // ofstream out("lec60.txt");//write operation 
    // out<<st;// Writes in the file
    
// Opening files using constructor and reading it :
    ifstream in("lec60.txt");   
    //in>>st1; --> But this will only give untill a space or enter occurs so , it is better to use getline function
    getline(in,st1);
    cout<<st1;
return 0;
}