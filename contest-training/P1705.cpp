#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define MAX 200010
int a[MAX];
ll b[MAX];
ll sum;
int t,n,q,x;
int main() {
    cin>>t;
    while (t--) {
        cin>>n>>q;
        for (int i=1;i<=n;i++) {
            cin>>a[i];
        }
        for (int i=1;i<=n;i++) {
            cin>>b[i];
            b[i]+=a[i];
        }
        sum=0;
        a[0]=0;
        for (int i=1;i<=n;i++) {
            sum+=a[i];
        }
        b[0]=0;
        sort(b+1,b+n+1);
        for (int i=2;i<=n;i++) {
            b[i]+=b[i-1];
        }
        while (q--) {
            cin>>x;
            cout<<sum-b[x]<<endl;
        }
    }
    return 0;
}