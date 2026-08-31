#include<bits/stdc++.h>
using namespace std;
int main() {
    int T;
    cin>>T;
    while(T--) {
        string token1;
        string token2;
        int a[10],b[10];
        for(int i=0;i<10;i++) {
            a[i]=0;
            b[i]=0;
        }
        cin>>token1;
        for (int i=0;i<token1.length();i++) {
            a[token1[i]-'0']++;
        }
        cin>>token2;
        for (int i=0;i<token2.length();i++) {
            b[token2[i]-'0']++;
        }

        int i=1;
        for (;i<10;i++) {
            if (a[i] != b[i]) {
                cout << "No" << endl;
                break;
            }
        }
        if (i==10) cout<<"Yes"<<endl;
    }
}