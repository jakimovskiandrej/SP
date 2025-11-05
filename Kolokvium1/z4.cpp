#include <iostream>
#include <cmath>
#include <cctype>
#include <cstdlib>
using namespace std;

int main() {
    char znak;
    int zbir = 0;
    cin>>noskipws;
    while(cin>>znak) {
        if(isdigit(znak)) {
            int broj = znak - '0';
            while(cin>>znak && isdigit(znak)) {
                broj = broj * 10 + (znak-'0');
            }
            zbir+=broj;
        }
        if(znak=='!') {
            break;
        }
    }
    cout<<zbir;
    return 0;
}
