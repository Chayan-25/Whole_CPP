/*
Bit manipulation:
It counts the numbers of 1 present in the bit 
*/

#include<bits/stdc++.h>

using namespace std;

int main(){

    int n = 7;
    cout<<__builtin_popcount(n)<<endl;

    long long np = 77777777777777LL;
    cout<<__builtin_popcountll(np)<<endl;
    

}


/*
__builtin_popcount() → works for int type.
__builtin_popcountll() → works for long long type.
*/