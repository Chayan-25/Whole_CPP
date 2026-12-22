/*
It behaves like a Min heap
*/

#include<bits/stdc++.h>

using namespace std;

int main(){

    priority_queue< int , vector<int> , greater<int> > pq;

    pq.push(10);
    pq.push(50);
    pq.push(50);
    pq.push(20);
    pq.push(40);
    pq.push(30);

    cout<<"Top: "<<pq.top()<<endl;

    cout<<"Size: "<<pq.size()<<endl;

    cout<<"Elements: ";

    while(!pq.empty()){
        cout<<pq.top()<<" ";
        pq.pop();
    }

    return 0;

}