/*
unordered_multimap in STL are associative containers like unordered maps where each element consists of a key value
and a mapped value, the only difference is unordered multimaps can store duplicate elements
*/

#include<iostream>
#include<bits/stdc++.h>

using namespace std; 

int main(){
    unordered_multimap<int,int> mp;
    for(int i = 1; i<= 5 ; i++){
        mp.emplace(i,i*10);
    }
    mp.emplace(4,40);
    cout<<"Elements present in the unordered multimap: "<<endl;
    cout<<"Key\tElement"<<endl;
    for(auto it = mp.begin() ; it != mp.end() ; it++){
        cout<<"Key: "<<it->first<<" Value: "<<it->second;
        cout<<endl;
    }

}