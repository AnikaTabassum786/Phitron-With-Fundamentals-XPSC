// You are given an integer N. Your task is to construct a permutation of numbers from 1 to N.

// Construction Rule: Build the permutation following this rule:

// At odd positions (1st, 3rd, 5th, …), place the smallest available number
// At even positions (2nd, 4th, 6th, …), place the largest available number
// Positions are 1-based indexed.

// It can be shown that this rule always produces a unique permutation.

#include <bits/stdc++.h>
using namespace std;

int main()
{

    int n;
    cin >> n;    

    int s = 1;
    int l = n;

    for (int i=1;i<=n;i++)
    {
       if(i%2 == 0){
          cout << l << " ";
          l--; 
       }
       if(i%2 != 0){
           cout << s << " ";
           s++;
       }
    }

    return 0;
}