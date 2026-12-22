/*
multimap in STL are associative containers like maps where 
each element consists of a key value and a mapped value, the only difference is multimaps can store duplicate elements
*/

#include<bits/stdc++.h>

using namespace std;

int main(){
    
    multimap<int,int> mp;
    for(int i = 1; i <= 5 ; i++)
        mp.emplace(i,i*10);

mp.emplace(4,400);

cout<<"Elements present in the multimap: "<<endl;
cout<<"Key\tElement"<<endl;
for(auto it = mp.begin() ; it != mp.end() ; it++){
    cout<< it->first <<"\t"<< it-> second <<endl;
}

int n = 2 ; 
if( mp.find(2) == mp.end())
    cout<<"Element "<<n<<" is not found in the multimap."<<endl;
else
    cout<<"Element founded in the multimap."<<endl;

mp.erase(mp.begin());
cout<<"Elements after deleting the first element: "<<endl;
cout<<"Key\tElement"<<endl;
for(auto it = mp.begin() ; it != mp.end() ; it++){
    cout<< it->first <<"\t"<< it-> second <<endl;
}

cout<<"The size of the multimap is: "<<mp.size()<<endl;

if(mp.empty() == true )
    cout<<"The multimap is empty. "<<endl;
else
    cout<<"The multimap is not empty. "<<endl;

mp.clear();
cout<<"Size of the multimap after clearing all the elements: "<<mp.size();

return 0;

}