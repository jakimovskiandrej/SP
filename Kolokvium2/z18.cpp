#include <iostream>
using namespace std;

int main() {
    float a[100][100];
    int n;
    cin>>n;
    for(int i=0;i<n;i++) {
        for(int j=0;j<n;j++) {
            cin>>a[i][j];
        }
    }

    float x = 0;
    float y = 0;
    for(int i=0;i<n;i++) {
        for(int j=0;j<n;j++) {
            if(i>j) {
                x+=a[i][j];
            }
            if(i+j > n-1) {
                y+=a[i][j];
            }
        }
    }

    float b[100][100];
    for(int i=0;i<n;i++) {
        for(int j=0;j<n;j++) {
            if(i==j) {
                b[i][j] = x;
            }
            else {
                b[i][j] = 0;
            }
            if(i+j == n-1) {
                b[i][j] = y;
            }
            if(i==j && i+j == n-1) {
                b[i][j] = x+y;
            }
        }
    }

    for(int i=0;i<n;i++) {
        for(int j=0;j<n;j++) {
            cout<<b[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}