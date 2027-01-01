#include <bits/stdc++.h>
using namespace std;

int main()
{
    long long int a, b;
    cin >> a >> b;

    long long gcd=0;

    for (long long int i = 1; i <= a; i++)
    {
        if ((a % i == 0) && (b%i == 0))
        {
            
            gcd = max(gcd,i);
        }
    }

    int lcm;
 
    lcm=(a*b)/2;

    cout << lcm;

    return 0;
}