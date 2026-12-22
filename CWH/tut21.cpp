// /*   //Function Overloading:

// #include<iostream>
// using namespace std;
// // Alag alag function agar ek hi nam pe bane ho aur hum usse use kare 
// // tab c++ khud hi arguments dekh ke detect karta hai ki konsa jaruri hai 

// int sum(int a, int b){
//     cout<<" Using 2 arguments: "<<endl;
//     return a+b;
// }

// int sum(int a, int b, int c){
//     cout<<" Using 3 arguments: "<<endl;
// return a+b+c;
// }

// int main(){
//     int x,y,z;
//     cout<<"Please enter 2 numbers you want to add: "<<endl;
//     cin>>x>>y;
//     cout<<"The sum of your given numbers are: "<<sum(x,y)<<endl;
    
//     cout<<"Please enter 3 numbers you want to add: "<<endl;
//     cin>>x>>y>>z;
//     cout<<"The sum of your given numbers are: "<<sum(x,y,z)<<endl;

//      return 0;
// }
// */




#include<iostream>
using namespace std;
// volume of a cube
double volume(double a ){
    return (a*a*a);
}
// volume of a cuboid
double volume( double length , double bredth , double height ){
return (length*bredth*height);
}
// volume of a circle
double volumec(double rad ){
    return (4*3.14*rad*rad*rad)/3;
}
// volume of a cylinder
double volume(double radius, double hei){
    return (3.14*radius*radius*hei);
}

int main(){
    int x;
   int c;
    cout<<"Please say the thing whose volume you want(cube/cuboid/circle/cylinder) {use these ---for cube--- 1, cuboid--- 2, circle--- 3, cylinder--- 4 }: "<<endl;
 cin>>x;   
  
 switch (x){
    // for cube:: 
    case 1:

    int a;
    cout<<"The length of the sides of the cube are: "<<endl;
    cin>> a;
    cout<<"The volume of the cube is: "<<volume(a);
    break;

    // for cuboid::
    case 2:

int b, c;
    cout<<"The lenth , bredth and height of the cuboid are :  "<<endl;
    cin>> a>>b>>c;
    cout<<" The volume of the cuboid is: "<<volume(a,b,c)<<endl;
    break;

    // for circle::
    case 3:


    cout<<"The Radius of the circle is: "<<endl;
    cin>>a;
    cout<<"The volume of the circle is: "<<volumec(a)<<endl;
    break;

    // for cylinder
    case 4:
    
    int rad, hei;
    cout<<"Please  say about the radius and height"<<endl;
    cin>>rad>>hei;
    cout<<"The volume of the cylinder is: "<<volume(rad,hei)<<endl;
break;

 }

}
