#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define MAX 200010
int a[MAX];
int b[MAX];
int T,n;
int main() {
    cin>>T;
    while(T--) {
        cin>>n;
        int temp=0;
        for(int i=1;i<=n;i++) {
            cin>>a[i];
            if (temp==0&&a[i]!=0) {
                temp=i;
            }
        }
        for(int i=1;i<=n;i++) {
            cin>>b[i];
        }
        for(int i=1;i<=n;i++) {
            if (a[temp]*b[i]!=b[temp]*a[i]) {
                cout<<"NO"<<endl;
                break;
            }
            if (i==n) cout<<"YES"<<endl;
        }
    }
    return 0;
}