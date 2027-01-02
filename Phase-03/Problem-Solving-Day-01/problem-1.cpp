// https://www.codechef.com/problems/RIP2000

#include <bits/stdc++.h>
using namespace std;

int main()
{

    int x;
    cin >> x;

    int note = 2000;

    int total_amount = x * note;
    // cout << total_amount;

    int result = total_amount / 500;
    cout << result;

    return 0;
}