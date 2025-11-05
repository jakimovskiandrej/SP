#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;

int isVowel(char c) {
    c = tolower(c);
    return (c=='a' || c=='e' || c=='i' || c=='o' || c=='u');
}

void transformString(char str[], int *counter) {
    char prev = '\0';
    for(int i=0;str[i]!='\0';i++) {
        char c = tolower(str[i]);

        if(isalpha(c)) {
            if(isVowel(c) && isVowel(prev)) {
                cout<<prev<<c<<endl;
                (*counter)++;
            }
            prev = c;
        }
        else {
            prev = '\0';
        }
    }
}

int main() {
    char str[100];
    int counter = 0;
    while(1) {
        fgets(str,sizeof(str),stdin);
        if(str[0]=='#') {
            break;
        }
        transformString(str,&counter);
    }
    cout<<counter<<endl;
    return 0;
}