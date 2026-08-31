#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define MAX 16001
int n,ans=-10086;//不能一枝花都不选
int v[MAX];
int f[MAX];//选自己
vector<int> tree[MAX];
void dp(int son,int dad);
int main() {
    cin>>n;
    for(int i=1;i<=n;i++) {
        cin>>v[i];
    }
    for(int i=1,l,r;i<n;i++) {
        cin>>l>>r;
        tree[l].push_back(r);
        tree[r].push_back(l);
    }
    dp(1,1);
    for(int i=1;i<=n;i++) {
        ans=max(ans,f[i]);
        //cout<<f[i]<<" ";
    }
    //cout<<endl;
    cout<<ans;
    return 0;
}
void dp(int son,int dad) {
    f[son]=v[son];
    for(int i=0;i<tree[son].size();i++) {
        if (tree[son][i]==dad) continue;
        dp(tree[son][i],son);
        f[son]=max(f[son],f[son]+f[tree[son][i]]);
    }
}