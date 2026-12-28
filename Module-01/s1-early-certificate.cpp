// https://www.codechef.com/problems/EARLYWIN

#include <bits/stdc++.h>
using namespace std;

int main()
{

    int test;
    cin >> test;
    for (int i = 0; i < test; i++)
    {
        string s1, s2;
        int size1, size2;
        cin >> size1 >> size2;
        // cout << size1 << size2;
        cin.ignore();
        getline(cin, s1);
        getline(cin, s2);

        for (int i = 0; i < s1.size(), i < s2.size(); i++)
        {
            if (s1[i] == s2[i])
            {
                cout << s1[i];
            }
            else if (s1[i] != s2[i])
            {
                break;
            }
        }
        cout << endl;
    }

    return 0;
}
