/*
Pattern 19:

*        *
**      **
***    ***
****  ****
**********
****  ****
***    ***
**      **
*        *

*/
#include <bits/stdc++.h>
using namespace std;

void pattern(int n){
    
    for (int i = 1; i <= n; i++){
        int spaces = 2 * (n-i);
        //stars
        for (int j = 1; j <= i; j++){
            cout << "*";
        }
        //spaces
        for (int j = 1; j<= spaces; j++){
            cout << " ";
        }
        //stars
        for (int j = 1; j <= i; j++){
            cout << "*";
        }
        cout << endl;
    }
    
    for (int i = 1; i <= n; i++){
        int spaces = 2*i;
        //stars
        for (int j = 1; j <= (n-i); j++){
            cout << "*";
        }
        //spaces
        for (int j =1; j <= spaces; j++){
            cout << " ";
        }
        //stars
        for (int j = 1; j <= (n-i); j++){
            cout << "*";
        }
        cout <<  endl;

    }
}



int main()
{
    int n;
    cin >> n;
    pattern(n);
    return 0;
}