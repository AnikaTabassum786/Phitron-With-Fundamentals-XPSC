#include <bits/stdc++.h>
using namespace std;

int main()
{
    int test;
    cin >> test;

    for (int i = 0; i < test; i++)
    {
        int n, p;
        cin >> n >> p;

        string s;
        cin >> s;

        int countL = 0;
        int countR = 0;

        for (int i = 0; i < n; i++)
        {
            // cout << s[i];
        }

        for (int i = p - 1; i >= 0; i--)
        {
            if (s[i] != 'L')
            {
                countL++;
            }
        }

        for (int i = p - 1; i < n; i++)
        {
            if (s[i] != 'R')
            {
                countR++;
            }
        }

        int mn = min(countL, countR);
        cout << mn << endl;
    }

    return 0;
}