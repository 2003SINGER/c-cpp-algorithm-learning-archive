#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define MAX 100001
int n,k,root=1;
ll mod=1000000007;
ll f[MAX][3];
vector<int> tree[MAX];
bool vi[MAX]={0};
void dp(int k);
int main() {
    cin>>n>>k;
    for (int i=1;i<=n;i++) {
        f[i][0]=f[i][1]=f[i][2]=1;
    }
    for(int i=1,l,r;i<=n-1;i++) {
        cin>>l>>r;
        tree[l].push_back(r);
        tree[r].push_back(l);
    }
    for(int i=1,b,c;i<=k;i++) {
        cin>>b>>c;
        f[b][c%3]=0;
        f[b][(c+1)%3]=0;
    }
    dp(root);
    cout<<(f[root][0]+f[root][1]+f[root][2])%mod<<endl;
    return 0;
}
void dp(int k) {
    vi[k]=true;
    for(int i=0;i<=tree[k].size()-1;i++) {//遍历k的儿子
        int h=tree[k][i];
        if(vi[h]) continue;
        dp(h);
        f[k][0] = f[k][0] * (f[h][1] + f[h][2]);
        f[k][1] = f[k][1] * (f[h][0] + f[h][2]);
        f[k][2] = f[k][2] * (f[h][0] + f[h][1]);
        f[k][0] %= mod;
        f[k][1] %= mod;
        f[k][2] %= mod;
    }
}