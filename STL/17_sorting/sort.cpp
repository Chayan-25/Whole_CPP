/*
Sorting is one of the most standard operations used very frequently while writing programs. 
Writing the complete sorting algorithm might be time consuming and hence STL provides us with a standard inbuilt function to sort any container very easily.

Syntax: sort(begin, end)
*/

#include<bits/stdc++.h>
#include<algorithm>

using namespace std;


bool sortbysec(const pair<int,int> &a,
                const pair<int,int> &b)
{
    return a.second < b.second;
}

class Student{
    public: 
    string name;
    int marks;
};

bool comparemarks(Student a , Student b){
    return a.marks < b.marks;
}


int main(){
    int arr[] = {4,2,1};
    sort(arr,arr+3);
    cout<<arr[0]<<" "<<arr[1]<<" "<<arr[2]<<endl;
    
    vector<int> vec = {4,2,1};
    sort(vec.begin(),vec.end());
    cout<<vec[0]<<" "<<vec[1]<<" "<<vec[2]<<endl;
 
    sort(arr,arr+3,greater<int>());
    cout<<arr[0]<<" "<<arr[1]<<" "<<arr[2]<<endl;

    sort(vec.begin(),vec.end(),greater<int>());
    cout<<vec[0]<<" "<<vec[1]<<" "<<vec[2]<<endl;

    vector<pair<int,int>> abc ={
        {10,3},
        {20,1},
        {30,2}
    };

    sort(abc.begin(), abc.end(),sortbysec);
    cout<<"Pairwise Sorting: "<<endl;
    for(int i = 0 ; i<3 ; i++){
        cout<< abc[i].first<<" "
            << abc[i].second<<endl;
    }

    vector<Student> v ={
        {"A",80},
        {"B",95},
        {"C",70},
    };

    sort(v.begin(),v.end(),comparemarks);
    cout<<endl<<"Sorting Srudent Class: "<<endl;
    for(int i = 0 ; i<3 ; i++){
        cout<<"Name: "<<v[i].name<<"\tMarks: "<<v[i].marks<<endl;
    }
    
    
    return 0;
}