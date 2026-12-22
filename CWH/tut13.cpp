#include<iostream>
using namespace std;

int main(){
     for (int i = 0; i < 10 ; i++)
     {
        //***** this code will stop output after given time which is instructed *****

       
        if(i==8){
               break;
        }
         cout<<i<<endl;
     }

       
    
        //*********** Continious Function ***************
     
    //  if(i<=3){
    //     continue;  // 'if' me diye gaye condition ko chorke baki sabka output niklega 
    //  }
    //   cout<< i <<endl;
    //  }
     
     return 0;
}