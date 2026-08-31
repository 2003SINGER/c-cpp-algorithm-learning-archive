#include <bits/stdc++.h>
using namespace std;
#define MAX 100010
#define ll long long
int t,n,x,d;
//n最高等级，x需要等级，d限制天数
ll w[MAX],c[MAX];
//w前i级最高产出，c升到i级需要天数
ll ans;

void solve() {
    ans=-1;
    for (int i = x; i <= n; i++) {
        if (c[i] >d) {
            break;
        }else {
            ans=max(ans,w[i]*(d-c[i]));
        }
    }
    cout<<ans<<endl;
}

int main() {
    cin>>t;
    while(t--) {
        cin>>n>>x>>d;
        w[0]=0;
        for(int i=1;i<=n;i++) {
            cin>>w[i];
            w[i]=max(w[i],w[i-1]);
        }
        cin>>c[1];
        c[1]=0;
        for(int i=2;i<=n;i++) {
            cin>>c[i];
            c[i]+=c[i-1];
        }
        solve();
    }
    return 0;
}