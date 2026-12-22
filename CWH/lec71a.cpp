// Vector in C++ STL: 
#include<iostream>
#include<vector>
using namespace std;
void display(vector<int>&v){
for(int i=0;i<v.size();i++){
    cout<<v[i]<<" ";
};
cout<<endl;
}
// At operation :
void display2(vector<int>&v){
    
    for(int i=0;i<v.size();i++){
        cout<<"Vector at "<<i<<" th position is : ";    
        cout<<v.at(i)<<"  "<<endl;
    }
    cout<<endl;
}

int main(){
    vector<int>vec1;// a vector named vec1 of type int is created
    // Array is not resizable, means if we initialized a array of size 10 then only 10 elements can be stored in it.
    //If we try to input more than 10 element it will not accept value after 10 elements and gives overflow warning
    int element,size;
    // Pushback and popback operation: 
    cout<<"Enter the size of the vector: "<<endl;
    cin>>size;
    for(int i=0;i<size;i++){
        cout<<"Enter an element to add to this vector: ";
        cin>>element;
        vec1.push_back(element);
    }
    cout<<"Before pop vector is: "<<endl;
    display(vec1);
    vec1.pop_back();// Removes last element
    cout<<endl<<"After pop vector is: "<<endl;
    display(vec1);

    // Iterator operation:

    vector<int> :: iterator iter = vec1.begin(); // Creates an iterator named iter which points 1st element of vector 
    vec1.insert(iter,566);// It replaces the 1st element with 566 . As, iter points at 1st position
    vec1.insert(iter+1,58);// It points at 2
    // vec1.insert(iter+1,5,58);    // -->   It makes 5 copies of 58 at place 2
    cout<<endl<<"After using iterator : "<<endl;
    display(vec1);

    // At opertion (Element at any position )
    // It's implementation is done in display2 functino :
    display2(vec1);
     return 0;
}