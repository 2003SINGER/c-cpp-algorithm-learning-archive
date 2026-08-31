#include<bits/stdc++.h>
#define MAX 5000
using namespace std;
int m,n;
int ans=1;
int arr[362];
int num[20][20];//第i个第j道工序需要机器
int tim[20][20];
int done[20]={0};
int shijian[20]={0};//上一步完成的时间
int jiqi[20][MAX+1]={0};
void print() {

    for(int i=1;i<=m;i++) {
        for(int j=1;j<=45;j++) {
            cout<<jiqi[i][j];
        }
        cout<<endl;
    }
}
int main() {
    cin>>m>>n;
    for(int i=1;i<=m*n;i++) cin>>arr[i];
    for(int i=1;i<=n;i++) {
        for(int j=1;j<=m;j++) cin>>num[i][j];
    }
    for(int i=1;i<=n;i++) {
        for(int j=1;j<=m;j++) cin>>tim[i][j];
    }

    for(int i=1;i<=n*m;i++) {
        int toolnow=arr[i];
        int jiqihao=num[toolnow][++done[toolnow]];
        for (int j=shijian[toolnow]+1;j<=MAX;j++) {
            if (jiqi[jiqihao][j]==0) {
                int temp=1;
                for (int k=j+1;k-j<=tim[toolnow][done[toolnow]]-1;k++) {
                    if (jiqi[jiqihao][k]==0) {
                        temp++;
                    }else {
                        break;
                    }
                }
                if (temp>=tim[arr[i]][done[toolnow]]) {
                    for (int k=j;k-j<=tim[toolnow][done[toolnow]]-1;k++) {
                        shijian[toolnow]=k;
                        jiqi[jiqihao][k]=toolnow;
                        //print();
                    }
                    break;
                }
            }
        }
    }
    for(int i=1;i<=m;i++) {
        for(int j=ans;j<=MAX;j++) {
            if (jiqi[i][j]!=0) {
                ans=j;
            }
        }
    }
    //print();
    cout<<ans;
    return 0;
}