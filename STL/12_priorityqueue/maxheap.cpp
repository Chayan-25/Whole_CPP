/*
A priority_queue is a container adapter in C++ where the element with the highest priority is always available at the top.
By default it acts as a max heap
*/
#include<bits/stdc++.h>

using namespace std;

int main(){
    
    priority_queue<int> pq;
    
    pq.push(10);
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