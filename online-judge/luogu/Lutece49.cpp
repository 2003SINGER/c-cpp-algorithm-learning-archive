#include<bits/stdc++.h>
using namespace std;
int main() {
    int T;
    cin>>T;
    while(T--) {
        int h,m;
        char temp;
        cin>>h>>temp>>m;
        h%=12;
        h*=60;
        h+=m;
        m*=12;
        int ans=abs(h-m);
        if (ans>360) {
            ans=720-ans;
        }
        if (ans%2==0) {
            cout<<ans/2<<endl;
        }else {
            cout<<ans<<"/"<<2<<endl;
        }

    }
}