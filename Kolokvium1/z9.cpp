#include <iostream>
#include <cmath>
#include <bits/stdc++.h>
using namespace std;

int main() {
    char c;
    int suma = 0;
    while(1) {
        cin>>c;
        if(c=='.') {
            break;
        }
        if((c>='0') && (c<='9')) {
            suma+=c-'0';
        }
        if((c>='A') && (c<='F')) {
            suma+=c-'A'+10;
        }
        if((c>='a') && (c<='f')) {
            suma+=c-'a'+10;
        }
    }
    if(suma%16==0) {
        if(suma%100==16) {
            cout<<"Poln pogodok"<<endl;
        }
        else {
            cout<<"Pogodok"<<endl;
        }
    }
    else {
        cout<<suma<<endl;
    }
    return 0;
}
