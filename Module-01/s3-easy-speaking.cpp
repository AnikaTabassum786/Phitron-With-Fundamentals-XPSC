// https://www.codechef.com/problems/EZSPK

#include <bits/stdc++.h>
using namespace std;

int main()
{
    int test;
    cin >> test;
    for (int i = 0; i < test; i++)
    {
        string s;
        int n;
        cin >> n;
        cin.ignore();
        getline(cin, s);

        int count = 0;
        int flag = 0;

        for (int i = 0; i <s.size(); i++)
        {
            if (s[i] != 'a' && s[i] != 'e' && s[i] != 'i' && s[i] != 'o' && s[i] != 'u')
            {
                count++;
                if (count >= 4)
                {
                    flag = 1;
                    break;
                }
            }
            else
            {
                count = 0;
            }
        }

        if (flag == 1)
        {
            cout << "Yes" << endl;
        }

        else
        {
            cout << "No" << endl;
        }
    }

    return 0;
}