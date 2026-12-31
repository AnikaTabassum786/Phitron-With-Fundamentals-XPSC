// Rafi loves playing with numbers. One day, he found an array of integers and got curious about something called the MEX.

// The MEX (Minimum Excluded Number) of an array is the smallest non-negative integer that does NOT appear in the array.

// For example:

// mex([2,2,1])=0, since 0 does not belong to the array.
// mex([3,1,0,1])=2, since 0 and 1 belong to the array, but 2 does not.
// mex([0,3,1,2])=4, since 0, 1, 2, and 3 belong to the array.
// Now, Rafi wants to make the MEX of his array exactly equal to K.

#include <bits/stdc++.h>
using namespace std;

int main()
{

    int n;
    cin >> n;
    int a[n];

    int count = 0;

    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    int k;
    cin >> k;

    int flag = 0;

    for (int i = 0; i < n; i++)
    {
        if (a[i] == k)
        {
            flag = 1;
        }
    }

    if (flag == 1)
    {
        cout << -1;
    }
    else
    {
        for (int j = 0; j < k; j++)
        {
            int found = 0;
            for (int i = 0; i < n; i++)
            {
                
                if (a[i] == j)
                {
                    found = 1;
                }
                
            }
            if (found == 0)
            {
                count++;
            }
        }
         cout << count;
    }
   

    return 0;
}