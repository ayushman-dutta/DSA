/*
Pattern 11:

1             1
1 2         2 1
1 2 3     3 2 1
1 2 3 4 4 3 2 1

*/

#include <bits/stdc++.h>
using namespace std;

void pattern(int n){
    for (int i=1; i<=n;i++){
        //1st block of numbers
        for (int j=1; j<=i; j++){
            cout << j;
        }
        //2nd block of spaces
        for (int j = 1; j <=2*n - 2*i; j++){
            cout << " ";
        }
        //3rd block of numbers
        for (int j=1; j<=i; j++){
            cout << i-j+1;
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