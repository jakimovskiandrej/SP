#include <iostream>
#include <cmath>
#include <bits/stdc++.h>
using namespace std;

int main() {
    int z;
    cin>>z;
    int a,b;
    double procent;
    int validni = 0;
    int nevalidni = 0;
    while(1) {
        cin>>a>>b;
        if(a==0 && b==0) {
            break;
        }
        nevalidni++;
        if(z==a+b) {
            validni++;
        }
    }
    if(nevalidni>0) {
        procent = ((double)validni/nevalidni) * 100;
        cout<<"Vnesovte "<<validni<<" parovi od broevi chij zbir e "<<z<<endl;
        cout<<"Procentot na parovi so zbir "<<z<<" e "<<procent<<"%"<<endl;
    }
    return 0;
}
