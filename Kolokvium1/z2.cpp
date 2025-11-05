#include <iostream>
using namespace std;

int main() {
    int n;
    cin>>n;
    if(n<10) {
        cout<<"Brojot ne e validen";
        return 1;
    }
    int cifra;
    int max = -1;
    for(int i=n-1;i>0;i--) {
        int brCifri = 0;
        int prevrten = 0;
        int temp = i;
        while(temp>0) {
            cifra = temp%10;
            prevrten = prevrten * 10 + cifra;
            temp/=10;
            brCifri++;
        }
        if(prevrten%brCifri==0) {
            max = i;
            break;
        }
    }
    if(max != -1) {
        cout<<max;
    }
    return 0;
}
