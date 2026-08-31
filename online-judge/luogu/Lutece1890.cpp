#include<bits/stdc++.h>
using namespace std;
long long maxGBS(int i,int j) {
    for (long long k=min(i,j);k>=1;k--) {
        if (i%k==0&&j%k==0) {
            return k;
        }
    }
}
int main() {
    int T;
    cin>>T;
    long long a,b;
    while(T--) {
        cin>>a>>b;
        long long GBS=maxGBS(a,b);
        cout<<GBS<<" ";
        cout<<a*b/GBS<<endl;
    }
}