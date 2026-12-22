/*
A multiset in STL is an associative container similar to a set,
but it allows duplicate elements.
*/

#include<iostream>
#include<bits/stdc++.h>

using namespace std;

int main(){
    multiset<int> s; 

    for (int i = 1; i<= 10 ; i++){
        s.insert(i);
    }

    s.insert(5);
    /*
    //     USE OF EMPLACE 
    students.emplace("Chayan", 21);
    students.insert(Student("Chayan", 21));

    ///////////////////////////////////////////

    class Student {
public:
    string name;
    int age;

    Student(string n, int a) {
        name = n;
        age = a;
    }
};
    ;;;;;;;;;;;;    main function -->    ;;;;;;;;;;;;;
                   / 
    set<Student> s;
    Student x("Chayan", 21);
    s.insert(x);   / 

    */
    cout<<"Elements present in the multiset: ";
    for(auto it = s.begin() ; it != s.end() ; it++){
        cout<<*it<<" ";
    }
    cout<<endl;

    int n = 2; 
    if(s.find(2) != s.end())
            cout<<n<<" is present in multiset"<<endl;
    
    s.erase(s.begin());
    cout<<"Elements after deleting the first element: ";
    for(auto it = s.begin(); it != s.end(); it++)
            cout<<*it<<" ";

        cout<<endl;

    cout<<"The size of the multiset is: "<<s.size()<<endl;

    if(s.empty())
        cout<<"The multiset is  empty"<<endl;
    else
        cout<<"The multiset is not empty"<<endl;

        s.clear();
        cout<<"Size of the multiset after clearing: "<<s.size();



    return 0;
}