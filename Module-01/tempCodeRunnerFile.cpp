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

    for (int i = 0; i <n; i++)
    {
        if ((s[i] != 'a' && s[i] != 'e' && s[i] != 'i' && s[i] != 'o' && s[i] != 'u') &&
            (s[i + 1] != 'a' && s[i + 1] != 'e' && s[i + 1] != 'i' && s[i + 1] != 'o' && s[i + 1] != 'u'))
        {
            count++;
            if (count >= 4)
            {
                flag = 1;
                break;
            }
        }
        else{
            count=0;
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