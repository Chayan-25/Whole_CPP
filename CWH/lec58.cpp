// Abstruct Base class & Pure Virtual Function :
#include<iostream>
#include<cstring>
using namespace std;
// Abstruct base class --> Classes which are created to inherited by others and get their 
// resources. And, this type of classes are not used for creating objects
class CWH{
protected : 
string title;
float rating;
public: 
CWH(string s,float r){
title = s;
rating = r; 
}
 virtual void display()=0;// This is do nothing function --> pure virtual function
// If we comment out or remove one of the derived class display function then the code will throw error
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
     void display(){
          cout<<endl<<"This is an amazing text "<<endl<<"Title: "<<title<<endl;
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

// Using pointer:
CWH*tuts[2];
tuts[0]= &cvideo;
tuts[1]= &ctext;
tuts[0]->display();
tuts[1]->display();
     return 0;
}