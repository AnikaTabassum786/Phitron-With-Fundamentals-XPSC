// https://www.codechef.com/problems/EVENSUM1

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

    int sum = 0;
    int flag = 0;

    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    for (int i = 0; i < n; i++)
    {
        sum = sum + a[i];
    }

    for (int i = 0; i < n; i++)
    {
        if ((sum - a[i]) % 2 == 0)
        {
            flag = 1;
        }
    }
    if (flag == 1)
    {
        cout << "Yes" << endl;
    }
    else
    {
        cout << "No"<<endl ;
        
    }
   
    }
     return 0;
}