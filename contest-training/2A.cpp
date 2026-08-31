#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define MAX 200010
int t,r,n;
int main() {
    cin>>t;
    while(t--) {
        cin>>r;
        cin>>n;
        for (int i = 0; i < n; i++) {
            cin>>r;
        }
        if (n==1) {
            cout<<"0"<<endl;
        }else {
            cout<<n<<endl;
        }
    }
    return 0;
}