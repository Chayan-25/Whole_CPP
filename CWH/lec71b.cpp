// Vector in c++ STL
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
template <class T>
void display(vector <T>&v){
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
}
int main(){
    vector<int>vec1;  // Zero length integer vector
    vector<char>vec2(4);  // Character vector of length 4
    vector<char>vec3(vec2);// Vector 3 is made up from vec2 which is 4-element character vector
    int element, size=5;
 vector<int>vec4(6,3);// 6-element vector of 3s
 int vec1_size;
cout<<"Enter size of vec1: ";
cin>>vec1_size;
cout<<"Now enter the element you want to push "<<endl;
for(int i = 0;i<vec1_size;i++){
    cout<<"Element "<<i<<" is:";
    cin>>element;
    vec1. push_back(element);
}
display(vec1);
cout<<"Size of vec1: ";
cout<<vec1.size()<<endl;
cout<<"Max value of the vector is: "<<*max_element(vec1.begin(),vec1.end())<<endl; // Required algorith header file
cout<<"Min value of the vector is: "<<*min_element(vec1.begin(),vec1.end())<<endl; //  "           "      "      "
 vec2.push_back('c');
 cout<<"Vec2 is: ";
 display(vec2);
 cout<<"Vec3 is: ";
 display(vec3);
 cout<<"Vec4 is: ";
 display(vec4);
 return 0;
}