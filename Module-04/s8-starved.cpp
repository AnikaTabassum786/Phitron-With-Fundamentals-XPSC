// https://www.codechef.com/problems/STRSEAT

#include <bits/stdc++.h>
using namespace std;

int main()
{
    int test;
    cin >> test;

    for (int i = 0; i < test; i++)
    {
        int n, k;
        cin >> n >> k;
        int a[n];

        int player = 0;
        int total = 0;
        int count = 0;

        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }

        for (int i = 0; i < n; i++)
        { // a[i] match
            for (int j = i + 1; j < n; j++)
            { // a[j] match
                // cout << i << j << endl;
                int fan = 0;
                for (int k = 0; k < n; k++)
                {
                    if (k != i && k != j)
                    {
                        fan = fan + (a[k] / 2);
                    }
                }
                player = a[i] + a[j];
                total = fan + player;
                if (total > k)
                {
                    count++;
                }
            }
        }

        cout << count << endl;
    }

    return 0;
}