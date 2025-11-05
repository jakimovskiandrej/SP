#include <iostream>

using namespace std;

int sum_pos(int *a, int ind, int n) {
    if(ind>n) {
        return 0;
    }
    int suma = 0;
    for(int i=ind;i<n;i++) {
        suma += a[i];
    }
    return suma;
}

int main() {
    int a[100];
    int n;
    cin>>n;
    for(int i=0;i<n;i++) {
        cin>>a[i];
    }
    int ind;
    cin>>ind;
    int result = sum_pos(a,ind,n);
    cout<<result;
}