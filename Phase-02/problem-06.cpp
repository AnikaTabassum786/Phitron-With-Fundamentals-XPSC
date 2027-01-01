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

        int flag = 0;

        if(n==1){
           cout << "NO" << endl;
           continue;
        }

        for (int i = 2; i*i <= n; i++)
        {
            if (n % i == 0)
            {
                flag = 1;
            }
        }

        if (flag == 1)
        {
            cout << "NO" << endl;
        }
        else
        {
            cout << "YES" << endl;
        }
    }

    return 0;
}