#include<iostream>
#include<vector>
using namespace std;

int main (){

//  -------------------INITIALIZATION-------------------  //

// vector<int> v(10, 5); // size of v = 10 and elements in v are all 5 

vector<int> v ;
cout<<"Enter Elements : "<<endl;
for(int i = 0 ; i < 10 ; i ++ ){
    int ab ;
    cin>>ab;
    v.push_back(ab);
}

// --------------------------------------------------------   //

cout<<"The front element of the vector is: "<<v.front()<<endl;
cout<<"The last elemetn of the vector is: "<<v.back()<<endl;
cout<<"The size of the vector is : "<<v.size()<<endl;
cout<<"Deleting element from the end: "<<v[v.size()-1]<<endl;
v.pop_back();

// --------------------------------------------------------  //

// Inserting something at random position: 
cout<<"Inserting element 500 at position 5."<<endl;
v.insert(v.begin()+4 , 500) ;
//Deleting something at random position: 
cout<<"Removing element at 6th position."<<endl;
v.erase(v.begin()+5);

// --------------------------------------------------------  //

if(v.empty()){
    cout<<"Vector is empty."<<endl;
}
else{
    cout<<"Vector is not empty."<<endl;
}

// --------------------------------------------------------  //

for(auto it = v.begin() ; it<v.end() ; it++){
    cout<<*it <<" "; // v.begin and v.end are two pointers
}
cout<<endl;

// OR --> 
/*
for ( auto i : v){
cout<<i;
cout<<" ";
}
cout<<endl;
*/


}