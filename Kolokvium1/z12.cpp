#include <iostream>
#include <cmath>
#include <cctype>
using namespace std;

int main() {
    int n;
    int max;
    int pos;
    int cifra;
    int maxPozicija[10] = {0};
    while(cin>>n) {
        max = -1;
        pos = 0;
        int momentalna = 0;
        while(n>0) {
            cifra = n%10;
            if(cifra>max) {
                max = cifra;
                pos = momentalna;
            }
            n/=10;
            momentalna++;
        }
        maxPozicija[pos]++;
    }
    for(int i=0;i<5;i++) {
        cout<<i<<": "<<maxPozicija[i]<<endl;
    }
    return 0;
}
