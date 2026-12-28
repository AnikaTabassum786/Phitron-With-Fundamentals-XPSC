#include <bits/stdc++.h>
using namespace std;

int main(){

    int test;
    cin >> test;

    for(int i=0;i<test; i++){
    int n,m;
    cin >> n >> m;

    int total=0;

    for(int i=n; i>=m+1;i--){
       total = total+i;
    }

    cout << total <<endl;
    }

    return 0;
}