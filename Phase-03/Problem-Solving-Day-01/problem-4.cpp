// https://www.codechef.com/problems/HATTRICK

// AFTER SUBMIT, IT SHOWING PARTIALLY CORRECT


// #include <bits/stdc++.h>
// using namespace std;

// int main()
// {
//    int test;
//    cin >> test;

//    for(int i=0;i<test;i++){
//     char over[6];
//     int count = 0;
//     char ch = 'W';
//     int ascii_val = (int)ch;

//     for (int i = 0; i < 6; i++)
//     {
//         cin >> over[i];
//     }

//     for (int i = 0; i < 6; i++)
//     {
//         if (over[i] == ch && over[i+1] == ch)
//         {
//             count++;
//         }
//     }

//     if(count >=2 ){
//        cout << "YES" << endl;
//     }else{
//          cout << "NO" << endl;
//     }
//    }
//     return 0;
// }

//   AFTER SUBMIT, IT SHOWING  CORRECT


#include <bits/stdc++.h>
using namespace std;

int main()
{
   int test;
   cin >> test;

   for(int i=0;i<test;i++){
    char over[6];
    int flag = 0;
    char ch = 'W';
    int ascii_val = (int)ch;

    for (int i = 0; i < 6; i++)
    {
        cin >> over[i];
    }

    for (int i = 0; i < 6; i++)
    {
        if (over[i] == ch && over[i+1] == ch && over[i+2] == ch)
        {
            flag=1;
        }
    }

    if(flag==1 ){
       cout << "YES" << endl;
    }else{
         cout << "NO" << endl;
    }
   }
    return 0;
}