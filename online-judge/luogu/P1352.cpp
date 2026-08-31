#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define MAX 6005
int n;
int r[MAX];
int f[MAX][2];
//f[i][0]:根部不参与时的欢乐值
//f[i][1]:根部参与时的欢乐值
vector<int> tree[MAX];
void dp(int k);
int main() {
    cin>>n;
    for(int i=1;i<=n;i++) {
        cin>>r[i];
        tree[i].push_back(0);
    }
    for(int i=1,l,k;i<n;i++) {
        cin>>l>>k;
        tree[l][0]=k;
        tree[k].push_back(l);
    }
    int root=1;
    while (root<=n) {
        if (tree[root][0]==0) {
            break;
        }
        root++;
    }
    // for(int i=1;i<=n;i++) {
    //     cout<<r[i]<<" ";
    // }cout<<endl;
    dp(root);
    cout<<max(f[root][0],f[root][1])<<endl;
    return 0;
}
void dp(int k) {
    f[k][0]=0;
    f[k][1]=r[k];
    for(int i=1,h;i<=tree[k].size()-1;i++) {
        h=tree[k][i];
        dp(h);
        f[k][1]+=f[h][0];
        f[k][0]+=max(f[h][0],f[h][1]);
    }
}