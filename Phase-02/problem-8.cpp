// #include <bits/stdc++.h>
// using namespace std;

// int main()
// {
//     int a, b;
//     cin >> a >> b;
//     long long int x;
//     for (int i = 1;; i++)
//     {
//         x=a*i;
//         if(x%b==0){
//             cout <<x;
//             break;
//         }
//     }
//     return 0;
// }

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
 
    lcm=(a*b)/gcd;

    cout << lcm;

    return 0;
}