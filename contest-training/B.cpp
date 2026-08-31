#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define MAX 200010
int t,n;
int main() {
    cin>>t;
    while(t--) {
        cin>>n;
        if (n==1) {
            cout<<"0"<<endl;
            continue;
        }
        if (n==2) {
            cout<<"-1"<<endl;
            continue;
        }
        if (n==3) {
            cout<<"1 2 3"<<endl;
            continue;
        }
        int temp=0;
        if (n%2==1) {
            cout<<"0 ";
            n-=1;
        }
        if (n%2==0) {
            for (int i=1; i<=n-2; i++) {
                cout<<i<<" ";
                temp=temp^i;
            }
            temp=temp^(1<<19);
            cout<<(1<<19)<<" "<<temp<<endl;
        }
    }
    return 0;
}