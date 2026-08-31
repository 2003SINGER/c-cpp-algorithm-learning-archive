#include<bits/stdc++.h>
using namespace std;
#define MAX 100001
int m,n,now=1;
int face[MAX],order[MAX],steps[MAX];
string profession[MAX];
int main() {

    cin>>n>>m;
    for(int i=1;i<=n;i++) {
        cin>>face[i];
        cin>>profession[i];
    }

    for(int i=1;i<=m;i++) {
        cin>>order[i];
        cin>>steps[i];
        if (face[now]^order[i]) {
            now+=steps[i];
            if (now%n!=0) now%=n;
            //顺序
        }else {
            now+=n;
            now-=steps[i];
            if (now%n!=0) now%=n;
            //逆序
        }
    }

    cout<<profession[now]<<endl;
    return 0;
}