#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define MAX 2001
int n,m;
int ans=2147483647;
vector<int> group[MAX];
void dp();
int main() {
    cin>>n>>m;
    for(int i=0;i<=n;i++) {
        group[0].push_back(0);
    }
    for (int i=1;i<=m;i++) {
        group[i].push_back(0);
        for(int j=1,temp;j<=n;j++) {
            cin>>temp;
            group[i].push_back(temp);
        }
    }
    dp();
    // for(int i=1;i<=m;i++) {
    //     for(int j=1;j<=n;j++) {
    //         cout<<group[i][j]<<" ";
    //     }
    //     cout<<endl;
    // }
    for(int i=1;i<=m;i++) {
        ans=min(ans,group[i][n]);
    }
    cout<<ans;
    return 0;
}
void dp() {
    for(int j=2;j<=n;j++) {
        group[0][j-1]=group[m][j-1];
        for(int i=1;i<=m;i++) {
            group[i][j]+=min(group[i][j-1],group[i-1][j-1]);
        }
    }
}