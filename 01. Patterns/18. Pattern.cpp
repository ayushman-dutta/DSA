/*
Pattern 18:

**********
****  ****
***    ***
**      **
*        *
*        *
**      **
***    ***
****  ****
**********

*/

#include <bits/stdc++.h>
using namespace std;

void pattern(int n){
    // 1st half
    for (int i = 0; i <n; i++){
        //stars
        for (int j = 1; j <= n-i; j++){
            cout << '*';
        }
        //spaces
        for (int j = 0; j < 2*i; j++){
            cout << " ";
        }
        //stars
        for (int j = 1; j <= n-i; j++){
            cout << '*';
        }
        cout << endl;
    }
    
    //2nd half
    for (int i = 1; i <= n; i++){
        //stars
        for (int j = 1; j <= i; j++){
            cout << "*";
        }
        //spaces
        for (int j = 0; j < 2*(n-i); j++ ){
            cout << " ";
        }
        //stars
        for (int j = 1; j <= i; j++){
            cout << "*";
        }
        cout << endl;
    }

    }


int main()
{

    int n;
    cin >> n;
    pattern(n);
    return 0;
}