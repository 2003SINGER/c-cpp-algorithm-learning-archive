#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define MAX 201
int n;
int mon[2],tim[2];
int f[MAX][MAX]={0};
int main() {
    cin>>n>>mon[0]>>tim[0];
    for(int i=1;i<=n;i++) {
        cin>>mon[1]>>tim[1];
        for(int m=mon[0];m>=mon[1];m--) {
            for(int t=tim[0];t>=tim[1];t--) {
                f[m][t]=max(f[m][t],f[m-mon[1]][t-tim[1]]+1);
            }
        }
    }
    cout<<f[mon[0]][tim[0]]<<endl;
    return 0;
}