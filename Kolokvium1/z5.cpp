#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int br1,br2;
    cin>>br1>>br2;
    if(br1<=0 || br2<=0) {
        cout<<"Invalid input"<<endl;
        return 1;
    }
    int min,max;
    if(br1>br2) {
        max = br1;
        min = br2;
    }
    else {
        max = br2;
        min = br1;
    }
    while(max!=0) {
        max/=10;
        if(min%10!=max%10) {
            cout<<"NE"<<endl;
            return 0;
        }
        max/=10;
        min/=10;
    }
    cout<<"PAREN"<<endl;
    return 0;
}
