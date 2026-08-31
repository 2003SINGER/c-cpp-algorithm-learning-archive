#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define MAX 51
int n,m;
bool f[MAX][MAX][65]={false};
int dist[MAX][MAX];
int main() {
    cin>>n>>m;
    for(int i=0;i<MAX;i++) {
        for(int j=0;j<MAX;j++) {
            dist[i][j]=2147483647;
        }
    }
    for(int i=1,l,r;i<=m;i++) {
        cin>>l>>r;
        f[l][r][0]=true;
        dist[l][r]=1;
    }
    for(int k=1;k<=64;k++) {
        for(int l=1;l<=n;l++) {
            for(int r=1;r<=n;r++) {
                for(int i=1;i<=n;i++) {
                    if(f[l][i][k-1]&&f[i][r][k-1]) {
                        f[l][r][k]=true;
                        dist[l][r]=1;
                    }
                }
            }
        }
    }
    for(int i=1;i<=n;i++) {
        for(int lf=1;lf<=n;lf++) {
            for(int rg=1;rg<=n;rg++) {
                if (dist[lf][i]<2147483647&&dist[i][rg]<2147483647) {
                    dist[lf][rg]=min(dist[lf][rg],dist[lf][i]+dist[i][rg]);
                }
            }
        }
    }
    cout<<dist[1][n]<<endl;
    return 0;
}