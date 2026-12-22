#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int> v = {4,2,5,9,1};
    
    cout<<"The elements in the vector are: "<<endl;
    for(int i = 0 ; i<v.size() ; i++){
        cout<<v[i]<<" ";
    }
    // A B C D E F G H I J K L M N O P Q R S T U V W X Y Z
    cout<<endl;
    auto result = minmax_element(v.begin(), v.end());
     
    cout << "The minimum element is: " << *result.first << endl;
    cout << "The maximum element is: " << *result.second << endl;
    
}