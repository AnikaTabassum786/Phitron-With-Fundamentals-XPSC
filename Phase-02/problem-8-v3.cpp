#include <bits/stdc++.h>
using namespace std;

int main()
{

    long long int a, b;
    cin >> a >> b;

    long long int x=a;
    long long int y=b;

    while (b != 0)
    {
        long long rem = a % b;
        a = b;
        b = rem;
    }

    long long gcd=a;
    
    long long lcm=(x/gcd)*y;

    cout  << lcm ;
    
    

    return 0;
}