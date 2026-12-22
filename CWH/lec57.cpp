// Virtual Functions Example + Creation rules: 
#include<iostream>
#include<cstring>
using namespace std;
class CWH{
protected : 
string title;
float rating;
public: 
CWH(string s,float r){
title = s;
rating = r; 
}
 virtual void display(){}
};

class CWHVideo : public CWH{
float vidlength;
public: 
CWHVideo(string s , float r,float vl):CWH(s,r){
     vidlength = vl;
}
void display(){
     cout<<"This is an amazing video "<<endl<<"Title: "<<title<<endl;
     cout<<"Rating : "<<rating<<" out of 5 stars."<<endl;
     cout<<"Length of this video is: "<<vidlength<< " minutes"<<endl;
}
};

class CWHText: public CWH{
     int words;
     public: 
     CWHText(string s, float r, int wc) : CWH(s,r){
     words = wc;
     }
     // If we comment out either display of text or video this code will run, but, as we removed one display 
     // so , the base class display will run , in that function's place
     void display(){
          cout<<"This is an amazing text "<<endl<<"Title: "<<title<<endl;
          cout<<"Rating : "<<rating<<" out of 5 stars."<<endl;
          cout<<"No of words in this text is: "<<words<<endl;
     }
};
int main(){
string title ;
float rating , vidlen;
int words;
// For Video:
title = "C++ Tutorial ";
vidlen = 28.36;
rating = 4.5;
CWHVideo cvideo (title, rating , vidlen);
//cvideo .display(); 

// For Text:
title = "C++ Tutorial note";
words = 8931;
rating = 4.9;
CWHText ctext(title, rating,words);
// ctext.display();

// USing pointer;
CWH*tuts[2];
tuts[0]= &cvideo;
tuts[1]= &ctext;
tuts[0]->display();
tuts[1]->display();
     return 0;
}
// Rules for virtual functions: 
/*
1. They cannot be static
2. They are accessed by object pointers
3. Virtual functions can be a friend of another class
4. A virtual funtion in base class might not be used.
5. A virtual funtion defined in the base class, there is no necessity of redefining it in a derived class
( Agar virtual function ko derived class me koi funtion nahi mile toh woh khudko run karwa lega)
*/