#include <iostream>
#include <list>
using namespace std;

int main() {
    list<int> l = {3,1,5,6,7,8};
    l.push_front(2);  
    // l.sort();  
    auto it = l.begin();   
    advance(it,4);
    l.insert(it,55); 
    for (int x : l) cout << x << " ";
    return 0;
}