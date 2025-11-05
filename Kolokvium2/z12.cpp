#include <iostream>

using namespace std;

int brojPozitivni(int a[], int n) {
    if(n==1) {
        if(a[0] > 0) {
            return 1;
        }
        else {
            return 0;
        }
    }
    int brojPozitivniVoPodniza = brojPozitivni(a,n-1);
    if(a[n-1] > 0) {
        return brojPozitivniVoPodniza + 1;
    }
    else {
        return brojPozitivniVoPodniza;
    }
}

int main() {
    int a[100];
    int n;
    cin>>n;
    for(int i=0;i<n;i++) {
        cin>>a[i];
    }

    int result = brojPozitivni(a,n);
    cout<<result;
    return 0;
}