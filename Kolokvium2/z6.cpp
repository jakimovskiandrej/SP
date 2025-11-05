#include <iostream>
#include <cstring>
#include <cctype>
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

    int br = 0;
    int flag;
    int c;
    for(int i=0;i<n;i++) {
        c = 0;
        flag = 0;
        for(int j=0;j<m;j++) {
            if(a[i][j]==1) {
                c++;
            }
            else {
                if(c>=3) {
                    flag = 1;
                    br++;
                    break;
                }
                c = 0;
            }
        }
        if(!flag&&c>=3) {
            br++;
        }
    }
    for(int i=0;i<m;i++) {
        c = 0;
        flag = 0;
        for(int j=0;j<n;j++) {
            if(a[j][i]==1) {
                c++;
            }
            else {
                if(c>=3) {
                    flag = 1;
                    br++;
                    break;
                }
                c = 0;
            }
        }
        if(!flag&&c>=3) {
            br++;
        }
    }

    cout<<br<<endl;

    return 0;
}