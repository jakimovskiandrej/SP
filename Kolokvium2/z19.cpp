#include <iostream>
#include <cstring>
#include <cmath>
using namespace std;

char transformChar(char c, int shift) {
    if('a' <= c && c <= 'z') {
        return (char)(((c - 'a' + shift) % 26 + 26) % 26 + 'a');
    }
    else if('A' <= c && c <= 'Z') {
        return (char)(((c - 'A' + shift) % 26 + 26) % 26 + 'A');
    }
    else {
        return c;
    }
}

void transformString(char *str, int shift) {
    if(*str!='\0') {
        char result = transformChar(*str,shift);
        if(*str!='\n') {
            cout<<result;
        }
        transformString(str+1,shift);
    }
}

int main() {
    int n;
    cin>>n;
    int x;
    cin>>x;
    cin.ignore();
    char str[81];

    for(int i=0;i<n;i++) {
        cin.getline(str,sizeof(str));
        transformString(str,x);
        cout<<endl;
    }

    return 0;
}