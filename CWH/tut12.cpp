//   $$$  LOOPS:

#include<iostream>
using namespace std;
int main(){
    /*For loops in c++
    
    There are three types of loops in c++
    1.For   
       2.While
          3.do while
          */

         
         /*' For' loops */ 
    
//Syntax for 'for' loops
// for(initialization; condition; updation)
//{ (initialization dekhte hai, phir ye condition check karega aur ekbar condition dekhke print karega woh update karte khudko repeat karega yeh ek loop pe chalta rahaga jabtak na condition false  ho jaye)
// loop body(c++ code)
// }

  //Example:

    // for(int i=3;i<300;++i)
    // {
    //     cout<<i<<endl;
    // }
    
    

    //***** infinite 'for' loop(jyada kam nahi ata hai aur beware computer hang kar sakta hai)******


// for(int i=3;34<=40;++i)
// {                  // jab condition pe koi always true wala expression ya value rehta hai to infinite loop form hota hai
    // cout<<i<<endl;
// }


/*While loops in c++*/

//syntax:

//while (condition)
//{
    //c++ statement
//}

//Example:

// int i=0;
// while(i<4){  [pehle condition ko check karega agar woh false aya toh phir double bracket pe diye hue c++ statement ko tabtab executte karega jabtak na woh false ho jaye]
//     cout<<i<<endl;
//     ++i;
// }

//**********   infinite 'while loop' example      **********\\

// int j=4;
// while(true){ 
//     cout<<j<<endl;
//     j++;
// }

/* Do while loop*/
 
// int i=1;
// do{
//     cout<<i<<endl;
//     i++;
// }while(i<10);// do while bakiose thorasa alag hai chahe condition false ho , ye ekbar execute karegahi karega

// ************** infinite do while loop *******************

// int i=0;
// do{cout<<i<<endl;
// i++;
// }while(34<=40);

return 0;

}

