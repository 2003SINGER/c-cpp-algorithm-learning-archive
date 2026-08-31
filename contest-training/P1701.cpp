#include <bits/stdc++.h>
using namespace std;
int t,sum,temp;
int main() {
    cin>>t;
    for(int i=0;i<t;i++) {
        sum=0;
        cin>>temp;
        sum+=temp;
        cin>>temp;
        sum+=temp;
        cin>>temp;
        sum+=temp;
        if (sum<=17) {
            cout<<"YES"<<endl;
        }else {
            cout<<"NO"<<endl;
        }
    }
    return 0;
}