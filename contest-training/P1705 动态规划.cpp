#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define MAX 200010
int a[MAX],b[MAX];
int t,n,q,x;
int bag[MAX][MAX];
//前i个选择，选j个文化的科文差最大值
int main() {
    cin>>t;
    while (t--) {
        cin>>n>>q;
        for (int i=1;i<=n;i++) {
            cin>>a[i];
        }
        for (int i=1;i<=n;i++) {
            cin>>b[i];
        }
        bag[0][0]=0;
        for (int i=1;i<=n;i++) {
            bag[i][0]=bag[i-1][0]+a[i];
        }
        for (int i=1;i<=n;i++) {
            for (int j=1;j<=i;j++) {
                if (j<i) bag[i][j]=max(bag[i-1][j-1]-b[i],bag[i-1][j]+a[i]);
                else bag[i][j]=bag[i-1][j-1]-b[j];
            }
        }
        for (int i=1;i<=q;i++) {
            cin>>x;
            cout<<bag[n][x]<<endl;
        }
    }
    return 0;
}