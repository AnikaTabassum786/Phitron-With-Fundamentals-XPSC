// https://www.codechef.com/problems/MINCARS

#include <bits/stdc++.h>
using namespace std;

int main()
{
    int test;
    cin >> test;
    for (int i = 0; i < test; i++)
    {
        int x;
        cin >> x;

        int car = x / 4;
        // cout << car << endl;

        int people = x % 4;
        // cout << people << endl;

        // int total_car;

        if (people > 0)
        {
            car = car + 1;
            cout << car << endl;
        }
        else
        {
            cout << car << endl;
        }
    }

    return 0;
}