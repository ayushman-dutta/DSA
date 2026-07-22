/* 
Pattern 17:

E
D E
C D E
B C D E 
A B C D E

*/
#include <bits/stdc++.h>
using namespace std;


void pattern(int n){
    for (int i= 0; i<n; i++){
        for (char ch = 'E'-i ; ch <= 'E'; ch++ ){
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
    return 0;
}