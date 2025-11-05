#include <iostream>

using namespace std;

int main() {
    int x;
    cin>>x;
    int n,m;
    cin>>n>>m;
    int a[100][100];

    for(int i=0;i<n;i++) {
        for(int j=0;j<m;j++) {
            cin>>a[i][j];
        }
    }

    int sumaRed = 0;
    for(int i=0;i<n;i++) {
        for(int j=0;j<m;j++) {
            sumaRed += a[i][j];
        }
        if(sumaRed>x) {
            for(int k=0;k<m;k++) {
                a[i][k] = 1;
            }
        }
        if(sumaRed<x) {
            for(int k=0;k<m;k++) {
                a[i][k] = -1;
            }
        }
        if(sumaRed==x) {
            for(int k=0;k<m;k++) {
                a[i][k] = 0;
            }
        }
        sumaRed=0;

    }

    for(int i=0;i<n;i++) {
        for(int j=0;j<m;j++) {
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }

    return 0;
}
