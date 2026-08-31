#include<bits/stdc++.h>
#define rt register int
using namespace std;
int digi[10]={0};
int out[10];
int n;
void dfs(int k);
int main() {
    cin>>n;
    dfs(1);
    return 0;
}

void dfs(int k) {
    if(k>n) {
        for(int i=1;i<=n;i++) {
            out[digi[i]]=i;
        }
        for(int i=1;i<=n;i++) {
            cout<<"    "<<out[i];
        }
        cout<<endl;
    }else {
        for(int i=1;i<=n;i++) {
            if(digi[i]==0) {
                digi[i]=k;
                dfs(k+1);
                digi[i]=0;
            }
        }
    }
}