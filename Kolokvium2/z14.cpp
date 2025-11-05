#include <iostream>
using namespace std;

int main() {
    int a[50][100];
    int n;
    cin>>n;
    for(int i=0;i<n;i++) {
        for(int j=0;j<2*n;j++) {
            cin>>a[i][j];
        }
    }

    int b[100][50];

    for(int i=0;i<n;i++) {
        for(int j=0;j<2*n;j++) {
            if(j<n) {
                b[i][j] = a[i][j];
            }
            else {
                b[i+n][j-n] = a[i][j];
            }
        }
    }

    for(int i=0;i<2*n;i++) {
        for(int j=0;j<n;j++) {
            cout<<b[i][j]<<" ";
        }
        cout<<endl;
    }

    return 0;
}