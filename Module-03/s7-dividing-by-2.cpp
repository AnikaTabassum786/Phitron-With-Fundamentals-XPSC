// https://www.codechef.com/problems/DIV2

#include <bits/stdc++.h>
using namespace std;

// Complexity N² logM logN
//Input loop will not consider for complexity

int main()
{
    int test;
    cin >> test;

    for(int i=0;i<test;i++){
    int n;
    cin >> n;
    int a[n];

    int count = 0;

    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    // sort(a, a + n);

    for (int i = 0; i < n; i++)    //Outer loop: O(N)
    {
        while(a[i] != a[n-1]){     //Inner loop: O(log M)
          a[n-1]=floor(a[n-1]/2);
          count++; 
          sort(a, a + n);          //NlogN
        }
    }
    cout<< count << endl;
    }
    return 0;
}