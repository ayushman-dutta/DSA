/* 
 Functions are a set of code which performs something for you
 Functions are used to modularize code
 Functions are used to increase readability
 Functions are used to use same code multiple times
 Functions are of many types : 
 Void : Which does not return anything
 Return : 
 Parameterised: 
 Non parameterised: 
 */

#include<bits/stdc++.h>
using namespace std;

void printName(string name){
    cout << "Hey" << name;
} 
int main(){
    string name;
    cin >> name;
    printName(name);

    string name2;
    cin >> name2;
    printName(name2);
    
    return 0;
}