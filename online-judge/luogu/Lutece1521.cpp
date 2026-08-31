#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll qpower(ll a,ll b) {
    if (b==1) return a;
    ll temp= qpower(a,b/2);
    if (b%2==1) return temp*temp*a;
    return temp*temp;
}
int main() {
        int n,m;
        cin >> n >> m;
        ll ans[m+1];
        ans[0]=1;
        ans[1]=0;
        ans[2]=n-1;
        for (int i=3;i<=m;i++) {
            ans[i]=-ans[i-1]+qpower(n-1,i-1);
        }
        cout<<ans[m]<<endl;
    return 0;
}