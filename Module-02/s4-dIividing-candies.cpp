#include <bits/stdc++.h>
using namespace std;

int main()
{

    int test;
    cin >> test;

    for (int i = 0; i < test; i++)
    {
        int n, x;
        cin >> n >> x;
        int a[n];

        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }

        int mx = 0;

        for (int i = 0; i < n; i++)
        {
            if (a[i] % x == 0)
            {
                if (a[i] > mx)
                {
                    mx = a[i];
                }
            }
        }
        cout << mx << endl;
    }

    return 0;
}