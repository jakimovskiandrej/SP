#include <iostream>

using namespace std;

int maxDigit(int n) {
    if(n==0) {
        return 0;
    }
    int najgolema = maxDigit(n/10);
    int posledna = n % 10;
    if(posledna > najgolema) {
        return posledna;
    }
    else {
        return najgolema;
    }
}

int main() {
    int n;
    while(cin>>n) {
        int result = maxDigit(n);
        cout<<result<<endl;
    }
    return 0;
}
