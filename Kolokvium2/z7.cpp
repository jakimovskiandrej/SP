#include <iostream>
#include <cstring>
#include <cmath>
using namespace std;

int main() {
    int a[100][100];
    int n,m;
    cin>>n>>m;

    for(int i=0;i<n;i++) {
        for(int j=0;j<m;j++) {
            cin>>a[i][j];
        }
    }

    int result[100];
    double arSredina;
    double rastojanie;
    for(int i=0;i<n;i++) {
        double suma = 0;
        for(int j=0;j<m;j++) {
            suma+=a[i][j];
        }
        arSredina = suma/m;
        int indeks = 0;
        double najgolemoRastojanie = 0;
        for(int j=0;j<m;j++) {
            rastojanie = fabs(a[i][j] - arSredina);
            if(rastojanie > najgolemoRastojanie) {
                indeks = j;
                najgolemoRastojanie = rastojanie;
            }
            result[i] = a[i][indeks];
        }
    }

    for(int i=0;i<n;i++) {
        cout<<result[i]<<" ";
    }

    return 0;
}