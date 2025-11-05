#include <iostream>
#include <cstring>
#include <cmath>
using namespace std;

int main() {
    char z1,z2;
    cin>>z1>>z2;
    char str[81];

    while(1) {
        cin.getline(str,sizeof(str));
        if(str[0]=='#') {
            break;
        }

        char *ptr1 = strchr(str,z1);
        char *ptr2 = strchr(str,z2);
        while(ptr1!=NULL && ptr2!=NULL && ptr1 < ptr2) {
            for(char *p=ptr1+1;p<ptr2;p++) {
                cout<<*p;
            }
            cout<<endl;

            ptr1 = strchr(ptr1 + 1, z1);
            ptr2 = strchr(ptr2 + 1, z2);
        }
    }

    return 0;
}