#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define MAX 100010
int n;
int a[MAX];
ll ans=0;
int main() {
    cin>>n;
    for(int i=1;i<=n;i++) {
        cin>>a[i];
    }
    sort(a+1,a+n+1);
    for(int i=1;i<=n;i++) {
        if (a[i]<=ans+1) {
            ans=ans|a[i];
        }else {
            break;
        }
    }
    cout<<ans+1;
    return 0;
}