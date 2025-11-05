#include <iostream>
#include <cstring>
using namespace std;

int main() {
    int a[100][100];
    int n,m;
    cin>>n>>m;
    int x,y;

    for(int i=0;i<n;i++) {
        for(int j=0;j<m;j++) {
            cin>>a[i][j];
        }
    }
    cin>>x>>y;
    int s1 = 0;
    int s2 = 0;
    int s3 = 0;
    int s4 = 0;

    for(int i=0;i<x;i++) {
        for(int j=y;j<m;j++) {
            s1+=a[i][j];
        }
    }

    for(int i=0;i<x;i++) {
        for(int j=0;j<y;j++) {
            s2+=a[i][j];
        }
    }

    for(int i=x;i<n;i++) {
        for(int j=0;j<y;j++) {
            s3+=a[i][j];
        }
    }

    for(int i=x;i<n;i++) {
        for(int j=y;j<m;j++) {
            s4+=a[i][j];
        }
    }

    cout<<s1<<" "<<s2<<" "<<s3<<" "<<s4;

    return 0;
}