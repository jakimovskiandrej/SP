#include <iostream>
#include <cmath>
#include <cctype>
using namespace std;

int main() {
    int n;
    int momentalna;
    while(cin>>n) {
        momentalna = n;
        int cikcak;
        if(n<10) {
            continue;
        }
        if(n%10<5 && n/10%10>=5) {
            cikcak=1;
        }
        else if(n%10>=5 && n/10%10<5) {
            cikcak=0;
        }
        else continue;
        while(n!=0) {
            n/=10;
            if(n<10) {
                cout<<momentalna<<endl;
                break;
            }
            if(cikcak) {
                if(n%10<5 || n/10%10>=5) {
                    break;
                }
                else if(n%10<n/10%10) {
                    break;
                }
            }
            else {
                if(n%10>=5 || n/10%10<5) {
                    break;
                }
                else if(n%10>n/10%10) {
                    break;
                }
            }
            cikcak=!cikcak;
        }
    }
    return 0;
}
