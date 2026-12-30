// https://www.codechef.com/problems/ALTARR

#include <bits/stdc++.h>
using namespace std;

int main()
{

    int test;
    cin >> test;

    for (int i = 0; i < test; i++)
    {
        int n;
        cin >> n;
        int a[n];

        int count1 = 0;
        int count2 = 0;

        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }

        // Pattern 1 (Even → Odd → Even → Odd)
        for (int i = 0; i < n; i++)
        {
            if (i % 2 == 0 && a[i] % 2 != 0)
            { // Even index should contain Odd number
                count1++;
            }
            else if (i % 2 != 0 && a[i] % 2 == 0)
            { // Odd index should contain Even number.
                count1++;
            }
        }

        // Pattern 2 (Odd → Even → Odd → Even)
        for (int i = 0; i < n; i++)
        {
            if ((i % 2 == 0 && a[i] % 2 != 0) || (i % 2 != 0 && a[i] % 2 == 0))
            {
                // Even index should contain Odd number.
                // Odd index should contain Even number.
                // No need to change
            }
            else
            {
                count2++;
            }
        }

        int mn = min(count1, count2);
        cout << mn << endl;
    }

    return 0;
}