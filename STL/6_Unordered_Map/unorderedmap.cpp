/*
Unordered_map in STL are associative containers where each element consists of a key value and a mapped value. 
Two mapped values cannot have the same key value.The elements can be in any order.

******** when you care about fast lookup  ********
*/

#include<iostream>
#include<bits/stdc++.h>

using namespace std;

int main(){
    unordered_map <int,int> mp ;

    for(int i = 1; i<= 5 ; i++)
        mp.emplace(i,i*10);
        
mp.emplace(4,40); // emplace < key , value > 
mp.emplace(4,40);
mp.emplace(4,40);
// Other wise ..   mp.insert({i,i*10});
for(auto it = mp.begin() ; it != mp.end() ; it++){
    cout<<"key: " <<it->first <<"\t"<<"Second: "<<it->second<<endl;
} 

int n = 2; 
if(mp.find(n) != mp.end()) // Search the key not the element
    cout<<n<<" is present in map."<<endl;

mp.erase(mp.begin());
cout<<"After deleting first element: "<<endl;
for(auto it = mp.begin() ; it != mp.end() ; it++)
    cout<<"Key: "<<it->first<<"\tElement: "<<it->second<<endl;
    cout<<endl;
/*
cout<<"After deleting 5th element: "<<endl;
auto it = mp.begin();
advance(it,4);
mp.erase(it);
for(auto it = mp.begin() ; it != mp.end() ; it++)
    cout<<"Key: "<<it->first<<"\tElement: "<<it->second<<endl;
    cout<<endl;
/////////////-----  BUT THE PROBLEM IS  ------//////////////

    A map is sorted by key, not by insertion order.
    
/////////////-----                      ------//////////////
*/

auto it = mp.find(2);
if (it != mp.end())
    mp.erase(it);
    cout<<"After trying to delete key 2: "<<endl;
for(auto it = mp.begin() ; it != mp.end() ; it++)
    cout<<"Key: "<<it->first<<"\tElement: "<<it->second<<endl;
    cout<<endl;



cout<<"The size of the map is: "<<mp.size()<<endl;
if(mp.empty())
    cout<<"The map is empty."<<endl;
    else
cout<<"The map is not empty."<<endl;

mp.clear();// clear the whole map 

cout<<"Size of the map after clearing all the elements: "<<mp.size();
return 0;


}