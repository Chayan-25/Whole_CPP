/*
next_permutation() rearranges a sequence into its next lexicographically greater permutation.
like this: 
next_permutation(123) → 132
next_permutation(132) → 213
next_permutation(213) → 231
*/

#include <bits/stdc++.h>
using namespace std;

int main() {

    vector<int> v = {1, 2, 3};

    do {
        for (int x : v)
            cout << x << " ";

        cout << endl;

    } while (next_permutation(v.begin(), v.end()));

    return 0;
}