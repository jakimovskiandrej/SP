#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;

int main() {
    char str[100];
    while(fgets(str,sizeof(str),stdin)!=NULL && str[0]!='#') {
        int count[10] = {0};

        for(int i=0;i<strlen(str);i++) {
            if(isdigit(str[i])) {
                count[str[i]-'0']++;
            }
        }

        int digitCount = 0;
        for(int i=0;i<10;i++) {
            digitCount+=count[i];
        }

        cout<<digitCount<<":";

        for(int i=0;i<10;i++) {
            for(int j=0;j<count[i];j++) {
                cout<<i;
            }
        }
        cout<<endl;
    }

    return 0;
}