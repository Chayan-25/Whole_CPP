/*
An unordered set in STL is a container that stores unique elements in no particular order. 
Every operation on an unordered set takes O(1)
complexity in the average case and takes O(n) in the worst case. 
*/
#include<iostream>
#include<bits/stdc++.h>

using namespace std;

int main(){

    // Declare an unordered_set of integers
    unordered_set<int> s; 
    // Insert elements from 1 to 10 into the unordered_set
    for(int i=1;i<= 10 ; i++){
        s.insert(i);
    }

    //-----------------------------------------------------//

    // Traversing --> No fixed output as it is unordered 
    // cout<<"Elements present in the unordered set: "<<endl;
    // for( auto it = s.begin() ; it != s.end() ; it++){
    //     cout<<*it;
    // }
    // cout<<endl;
    // Better --> 
    for(int x : s){
        cout<<x<< " ";
    }
    cout<<endl;

    //-----------------------------------------------------//

    // Checking if n exists in the set 
    int n = 2;
    //METHOD 1:
    if(s.find(n) != s.end())
        cout<<n<<" is present.\n";
    else
        cout<<n<<" is not present.\n";
    //METHOD 2:
    if(s.count(30))
    cout<<"30 found\n";

    //-----------------------------------------------------//
    
    // Deletion by Value

    cout<<"Enter number you want to delete : "<<endl;
    int num;
    cin>>num;
    s.erase(num);
    cout<<"After deleting num: "<<endl;
    for(int x : s){
        cout<<x<<" ";
    }
    cout<<endl;

    //-----------------------------------------------------//

    //Delete using iterator
    cout<<"Enter Position of the element you want to delete: "<<endl;
    int pos;
    cin>>pos;
    if(pos >= 1 && pos <= s.size()){
        auto it = s.begin();

        // Move iterator to the required position
        advance(it, pos - 1);

        cout<<"Deleting element: "<<*it<<endl;

        s.erase(it);
    }
    else{
        cout<<"Invalid position!"<<endl;
    }

    cout<<"After deleting using iterator: "<<endl;
    for(int x : s){
        cout<<x<<" ";
    }
    cout<<endl;

     return 0;
}