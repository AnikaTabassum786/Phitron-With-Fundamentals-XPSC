// https://www.codechef.com/problems/ROOMALLOC

#include <bits/stdc++.h>
using namespace std;

int main()
{
    int test;
    cin >> test;

    for (int j = 0; j < test; j++)
    {
        int n;
        cin >> n;
        int roomCount = 0;

        for (int i = 0; i < n; i++)
        {
            int person;
            cin >> person;

            roomCount = roomCount + person / 2;
            int reminder = person % 2;
            if (reminder)
            {
                roomCount = roomCount + 1;
            }
        }

        cout << roomCount << endl;
    }

    return 0;
}