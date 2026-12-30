// https://www.codechef.com/problems/WAIT1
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

        long long int sum = 0;
         int entry = 0;
        long long int waiting = 0;

        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }

        for (int i = 0; i < n; i++)
        {
            if (i == 0)
            {
                entry = a[i];
            }
            else
            {
                int mx = max(a[i], entry);
                waiting = mx - a[i];
                entry = mx;
            }
            sum = sum + waiting;
        }

        cout << sum << endl;
    }

    return 0;
}