#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define MAX 51
int t;
int n,m;
int main() {
    cin>>t;
    while(t--) {
        cin>>n>>m;
        if (n>=140||2*m<n*(n+3)) {
            cout<<"-1"<<endl;
            continue;
        }
        for(int i=2;i<=n;i++) {
            cout<<i<<" ";
        }cout<<m-(n+2)*(n-1)/2<<endl;
        cout<<m-1<<endl;
    }
    return 0;
}