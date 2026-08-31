#include<bits/stdc++.h>
using namespace std;
int main() {
    int T;
    cin>>T;
    while(T--) {
        int n;
        cin>>n;
        int a[n+1];
        bool b[n+1];
        for(int i=0;i<n+1;i++) {
            b[i]=true;
        }
        for(int i=1;i<n+1;i++) {
            cin>>a[i];
        }
        for(int i=1;i<n+1;i++) {
            if (b[i]) {
                cout<<"(";
                int j=i;
                b[i]=false;
                cout<<j;
                for(j=a[j];j!=i;j=a[j]) {
                    cout<<","<<j;
                    b[j]=false;
                }
                cout<<")";
            }
        }
        cout<<endl;
    }
}