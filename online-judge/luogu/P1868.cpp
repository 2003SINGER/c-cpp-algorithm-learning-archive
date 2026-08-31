#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define MAX 150010
int n,nm=0;
vector<int> z[3000010];
int ans[3000010];
void print() {
    for (int i = 1; i <= nm; i++) {
        cout<<ans[i]<<" ";
    }cout<<endl;
}
int main() {
    cin>>n;
    for(int i=1,l,r;i<=n;i++) {
        cin>>l>>r;
        nm=max(nm,r);
        z[r].push_back(l);
    }
    ans[0]=0;
    for(int i=1;i<=nm;i++) {
        ans[i]=ans[i-1];
        for(int j=0;j<z[i].size();j++) {
            ans[i]=max(ans[i],ans[z[i][j]-1]+i-z[i][j]+1);
            //print();
        }
    }
    cout<<ans[nm];
    return 0;
}