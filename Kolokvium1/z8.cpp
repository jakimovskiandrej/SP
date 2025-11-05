#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int n,x;
    cin>>n>>x;
    n--;
    for(n;n>0;n--) {
        int razlicen = 0;
        for(int j=n;j!=0;j/=10) {
            for(int k=x;k!=0;k/=10) {
                if(j%10==k%10) {
                    razlicen = 1;
                }
            }
        }
        if(!razlicen) {
            break;
        }
    }
    cout<<n;
    return 0;
}
