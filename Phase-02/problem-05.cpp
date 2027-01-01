// Anika has a row of N lockers, each with a distinct number on it. She wants the median value to be placed at the middle locker.

// She can swap any two adjacent lockers in one move.

// Given the array, find the minimum number of adjacent swaps needed to bring the median element to the exact middle position.

// N is always odd in this problem, so there is always one exact middle.

// The middle locker divides the row into two sides. When the median element is moved toward it, each adjacent swap reduces its distance from the middle by exactly one.

#include <bits/stdc++.h>
using namespace std;
#include <cmath>

int main()
{

    int n;
    cin >> n;
    long long int a[n];
    long long int b[n];

    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    for (int i = 0; i < n; i++)
    {
        // cout  << a[i] << " "; //array a
    }

    // cout << endl;

    for (int i = 0; i < n; i++)
    {
        b[i]=a[i];
        //  cout << b[i] << " ";//array b
    }

    // for (int i = 0; i < n; i++)
    // {
    //     cout << b[i] << " ";
    // }

    // cout << endl;

    sort(a, a + n);

    for (int i = 0; i < n; i++)
    {
        // cout << a[i] << " ";
    }

    // cout << endl;

    int median;
    int x;

    for (int i = 0; i < n; i++)
    {
        if (n % 2 == 1)
        {
            median = n / 2;
            x=a[median];
        }
        
    }

    // cout<< x << endl;

    int y;

    for(int i = 0; i < n; i++){
       if(x==b[i]){
        y=i;
            
       }
    }
    // cout << "Index of median " <<  y <<endl;
    // cout << "Index of median " << median << endl;
    cout << abs(y-median);

    cout<< endl;

    



    return 0;
}