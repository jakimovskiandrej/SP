#include <iostream>
#include <cmath>
#include <cctype>
#include <cstdlib>
using namespace std;

int main() {
    int n;
    cin>>n;
    int suma;
    int n1,n2,broj;
    int max = 0;
    for(n1=2; n1<n; n1++) {
        suma = 0;
        for(n2=1; n2<n1; n2++) {
            if(n1%n2==0) {
                suma+=n2;
            }
        }
        if(max<suma) {
            max = suma;
            broj = n1;
        }
    }
    cout<<broj;
    return 0;
}
