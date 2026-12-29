//https://www.codechef.com/problems/P3235

#include <bits/stdc++.h>
using namespace std;

//Time Complexity n²

int main()
{
    int test;
    cin >> test;

    for(int i=0;i<test;i++){
    int n;
    cin >> n;
    int a[n];

    int totalCount = 0;
    

    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    for (int i = 0; i < n; i++)
    {
        int leftCount = 0;
        int rightCount = 0;

        for (int j = 0; j < i; j++)
        {
            if (a[j] < a[i])
            {
                leftCount++;
            }
        }

        for (int k = i + 1; k < n; k++)
        {
            if (a[k] > a[i])
            {
                rightCount++;
            }
        }

        if (leftCount == rightCount)
        {
            totalCount++;
        }
    }

    cout << totalCount << endl;
    }
    return 0;
}