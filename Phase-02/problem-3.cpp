// Hablu has a box with candies labeled 0, 1, 2, ... He gives Bablu a list of n candy labels (some labels may duplicate). It is guranteed that, the candies lables will be given in ascending order.

// Now, Bablu must pick one candy to eat that is not in the box. He wants to pick the smallest non-negative integer label possible (so he wastes as little as possible).

// What label should Bablu pick?

#include <bits/stdc++.h>
using namespace std;

int main()
{

    int n;
    cin >> n;

    int mex = 0;
    int max = n;

    long long int a[n];

    for (int i = 0; i <= n; i++)
    {
        cin >> a[i];
    }

    for (int i = 0; i <= n; i++)
    {

        if (mex == a[i])
        {
            mex++;
        }
    }
    cout << mex;

    return 0;
}