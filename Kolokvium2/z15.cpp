#include <iostream>
#include <cstring>
#include <cstdlib>
using namespace std;

int poramnet(int n) {
    if(n==0) {
        return 0;
    }
    int cifra = n%10;
    if(cifra==9) {
        cifra = 7;
    }

    return poramnet(n/10) * 10 + cifra;
}

void bubbleSort(int a[], int n) {
    for(int i=0;i<n-1;i++) {
        for(int j=0;j<n-i-1;j++) {
            if(a[j] > a[j+1]) {
                int temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
            }
        }
    }
}

int main() {
    int n;
    int najmal[5];
    int najmalIndex = 0;

    while(cin>>n) {
        int result = poramnet(n);

        if(najmalIndex<5) {
            najmal[najmalIndex] = result;
            najmalIndex++;
        }
        else {
            int najgolemIndex = 0;
            for(int i=1;i<5;i++) {
                if(najmal[i] > najmal[najgolemIndex]) {
                    najgolemIndex = i;
                }
            }
            if(result < najmal[najgolemIndex]) {
                najmal[najgolemIndex] = result;
            }
        }
    }

    bubbleSort(najmal,najmalIndex);

    for(int i=0;i<najmalIndex;i++) {
        cout<<najmal[i]<<" ";
    }

    return 0;
}