#include<bits/stdc++.h>
using namespace std;
long long isitsu(long long n) {
    for (long long i = 2; i <= (long long)sqrt(n); i++) {
        if (n % i == 0) {return i;}
    }
    return 0;
}
int main() {
    int T;
    cin>>T;
    while(T--) {
        long long N;
        cin>>N;
        cout<<N<<"=";
        while (1) {
            long long yinshu=isitsu(N);
            if (yinshu!=0) {
                N/=yinshu;
                cout<<yinshu<<"*";
            }else {
                cout<<N<<endl;
                break;
            }
        }
    }
}