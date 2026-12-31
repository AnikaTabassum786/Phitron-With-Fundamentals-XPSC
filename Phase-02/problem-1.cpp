// Rahim has K taka and wants to buy an item from a supershop. There are N items available in the shop. The price of each item is given as an array A1,A2,A3,…,An. Rahim can only buy an item if its price is less than or equal to K.
// Your task is to find the price of the most expensive item that Rahim can afford. If Rahim cannot afford any item, print -1.

#include <bits/stdc++.h>
using namespace std;

int main()
{

    int n;
    cin >> n;
    long long int k;
    cin >> k;

    long long int a[n];

    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    long long int max;
    int flag=0;

    for (int i = 0; i < n; i++)
    {
        if (a[i] <= k)
        {
            // cout << a[i] << " ";
           
            if (max < a[i])
            {
                max = a[i];
                flag=1;
            }
        }
        
    }

    if(flag == 1){
        cout << max;
    }else{
        cout<< "-1";
    }

    return 0;
}