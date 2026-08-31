#include <bits/stdc++.h>
using namespace std;
unsigned long long a[64];
int main() {
    int t;
    cin>>t;
    a[0]=1;
    for (int i = 1; i < 64; i++) {
        a[i] = a[i-1]<<1;
    }
    while(t--) {
        unsigned long long n,ans=0;
        cin>>n;
        for (int i = 0; n!=0; i++) {
            int p=n%10;
            ans+=p*a[i];
            n/=10;
        }
        cout<<ans<<endl;
    }
    return 0;
}