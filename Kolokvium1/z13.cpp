#include<iostream>
#include<cmath>
#include<bits/stdc++.h>
using namespace std;
int main() {
    int n;
    int temp;
    int cifra;
    int prev =0;
    while(cin>>n) {
        temp = n;
        int momentalna = 0;
        int max = 0;
        while(temp!=0) {
            cifra = temp%10;
            momentalna+=cifra;
            if(cifra>max) {
                max = cifra;
            }
            temp/=10;
        }
        cout<<n<<": "<<momentalna+prev<<endl;
        prev = max;
    }
    return 0;
}
