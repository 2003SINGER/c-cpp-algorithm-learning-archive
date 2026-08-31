#include<bits/stdc++.h>
#define MAX 10000
using namespace std;
int digi[MAX+1]={0};
int start[MAX+1]={0};
int out[MAX+1]={0};
int n,m;
bool finish=false,beginn=true;
void print();
void dfs(int k);
void printdigi();
int main() {
    cin>>n;
    cin>>m;
    for(int i=1;i<=n;i++) {
        cin>>start[i];

    }
    dfs(1);
    return 0;
}

void dfs(int k) {

    //cout<<k<<" ";
    //printdigi();

    if (finish) return;
    if(k>n) {
        if (m==0) {
            print();
            finish=true;
        }else m--;
    }else {
        int i=1;
        if (beginn) {
            i=start[k];
            if (k==n) beginn=false;
        }
        for(;i<=n;i++) {
            if(digi[i]==0) {
                digi[i]=k;
                dfs(k+1);
                digi[i]=0;
            }
        }

    }
}
void print() {

    for(int i=1;i<=n;i++) {
        out[digi[i]]=i;
    }
    for(int i=1;i<n;i++) {
        cout<<out[i]<<" ";
    }
    cout<<out[n]<<endl;
}

void printdigi() {
    for(int i=1;i<n;i++) {
        cout<<digi[i]<<" ";
    }
    cout<<digi[n]<<endl;
}