// Rafi wants to go outside and play football with his friends. But before that, he must finish his math homework.

// His teacher gave him two numbers,A and B to check if it is coprime or not. Rafi is weak at number theory, so he asks for your help.

// Two numbers are called coprime if their only common divisor is 1. In simple words, they do not share any divisor other than 1. (GCD = 1)

#include <bits/stdc++.h>
using namespace std;

int main()
{
    int test;
    cin >> test;

    for (int i = 0; i < test; i++)
    {
        int a, b;
        cin >> a >> b;
        // cout << a << " " << b;
        int count = 0;

        for (int i = 1; i <= a; i++)
        {
            // if (a % i == 0)
            // {
            //     cout <<  i ;
            // }

            int flag = 0;

            for (int j = 1; j <= b; j++)
            {
                // if (b % j == 0)
                // {
                //     cout << j ;
                // }

                if ((a % i == 0) && (b % j == 0) && (i == j))
                {
                    flag = 1;
                }
            }
            if (flag == 1)
            {
                count++;
            }
        }
        // cout << endl;
        // cout<<count;

        if (count == 1)
        {
            cout << "YES" << endl;
        }
        else
        {
            cout << "NO" << endl;
        }
    }
    return 0;
}