#include <iostream>
#include <string>
using namespace std;

int main() {
    int m,n;
    cin>>m>>n;
    for(int i=m;i<=n;i++) {
        int temp = i;
        while(temp!=0) {
            if(temp%10%2!=0) {
                break;
            }
            temp/=10;
        }
        if(temp==0) {
            cout<<i<<endl;
            break;
        }
        else {
            if(i==n) {
                cout<<"NE"<<endl;
            }
        }
    }
    return 0;
}
