//Dynamic initialization of objects using constructors
#include<iostream>
using namespace std;
class bankdeposite{
int  principal ;
int years;
float interest_rate;
float returnvalue;
public: 
bankdeposite(){}
bankdeposite(int p, int y, float r);// r can be value like 0.04 and even 14
bankdeposite(int p, int y, int r);// so we make two constructor
void show ();
};
bankdeposite :: bankdeposite(int p, int y, float r){
     principal= p;
     years =y;
     interest_rate=r;
     returnvalue = principal;
     for (int i=0;i<y;i++)
     {
          returnvalue *= (1+interest_rate);
     }
} 

bankdeposite :: bankdeposite(int p, int y, int r){
     principal= p;
     years =y;
     interest_rate= float(r)/100;
     returnvalue = principal;
     for (int i=0;i<y;i++)
     {
          returnvalue *= (1+interest_rate);
     }
} 

void bankdeposite :: show(){
cout<<endl<<"Principal amount is: "<<principal<<endl
<<"Return value after "<<years
<<" year(s) is "<<returnvalue<<endl;
}
int main(){
      bankdeposite bd1,bd2,bd3;
      int p,y;
      float r;
      int R;
      cout<<"Enter the value of principal: "<<endl;
      cin>>p;
      cout<<"Enter how much years you want to store your money: "<<endl;
      cin>>y;
      cout<<"Enter the value of interest(in fraction): "<<endl;
      cin>>r;
      bd1=bankdeposite(p,y,r);
      bd1.show();

      cout<<"Enter the value of principal: "<<endl;
      cin>>p;
      cout<<"Enter how much years you want to store your money: "<<endl;
      cin>>y;
      cout<<"Enter the value of interest(in interger): "<<endl;
      cin>>R;
      bd2=bankdeposite(p,y,R);
      bd2.show();
      
     return 0;
}