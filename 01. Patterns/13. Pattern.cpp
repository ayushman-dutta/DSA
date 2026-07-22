/*
Pattern 13:

A
A B                     'A' ASCII + i : the  real logic in case of char datatype
A B C
A B C D
A B C D E

*/

#include <bits/stdc++.h>
using namespace std;

void pattern(int n){
    for (int i=0; i<n; i++){
        for (char ch = 'A'; ch <= 'A' + i; ch++){
            cout << ch << " ";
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