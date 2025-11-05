#include <iostream>
#include <cstring>
#include <cmath>
using namespace std;

void transformMatrix(int n, int m, int matrix[100][100]) {
    int razlika = 0;
    int sumaLevo = 0;
    int sumaDesno = 0;
    if(m % 2 != 0) {
        for(int i=0;i<n;i++) {
            for(int j=0;j<m;j++) {
                if(j<m/2) {
                    sumaLevo+=matrix[i][j];
                }
                if(j>m/2) {
                    sumaDesno+=matrix[i][j];
                }
            }
            if(sumaLevo>sumaDesno) {
                razlika = sumaLevo - sumaDesno;
            }
            else if(sumaLevo<sumaDesno) {
                razlika = sumaDesno - sumaLevo;
            }
            else {
                razlika = 0;
            }
            for(int k=0;k<m;k++) {
                if(k==m/2) {
                    matrix[i][k] = razlika;
                }
            }
            sumaLevo = 0;
            sumaDesno = 0;
        }
    }
    else {
        for(int i=0;i<n;i++) {
            for(int j=0;j<m;j++) {
                if(j<m/2) {
                    sumaLevo+=matrix[i][j];
                }
                if(j>=m/2) {
                    sumaDesno+=matrix[i][j];
                }
            }
            if(sumaLevo>sumaDesno) {
                razlika = sumaLevo - sumaDesno;
            }
            else if(sumaLevo<sumaDesno) {
                razlika = sumaDesno - sumaLevo;
            }
            else {
                razlika = 0;
            }
            for(int k=0;k<m;k++) {
                if(k==m/2 || k==m/2-1) {
                    matrix[i][k] = razlika;
                }
            }
            sumaLevo = 0;
            sumaDesno = 0;
        }
    }
}

int main() {
    int n,m;
    cin>>n>>m;
    int a[100][100];

    for(int i=0;i<n;i++) {
        for(int j=0;j<m;j++) {
            cin>>a[i][j];
        }
    }

    transformMatrix(n,m,a);

    for(int i=0;i<n;i++) {
        for(int j=0;j<m;j++) {
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }

    return 0;
}