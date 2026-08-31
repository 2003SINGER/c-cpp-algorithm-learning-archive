#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define MAX 16001
ll k,l,p,s,w,ans=1;
ll qpow(ll a, ll n, ll mod) {
    ll res = 1;
    a %= mod;
    while (n) {
        if (n & 1) res = res * a % mod;
        a = a * a % mod;
        n >>= 1;
    }
    return res;
}
int main() {
    cin>>k>>l>>p>>s>>w;
    k%=p;
    if (l==1) {
        if (!s) {
            ans*=k;
        }
        cout<<ans;
        return 0;
    }
    if (s) {
        ans=ans*(k-1)%p;
    }else {
        ans=ans*k*(k-1)%p;
    }
    ans*=qpow(k-2,l-2,p);
    cout<<ans%p;
    return 0;
}