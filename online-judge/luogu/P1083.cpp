#include<bits/stdc++.h>
using namespace std;
#define MAX 1000001
int n,m;
int classroomnum[MAX];
long long diff[MAX],d[MAX],s[MAX],t[MAX];
bool detect(int k);
int main() {
    cin>>n>>m;
    for(int i=1;i<=n;i++) {
        cin>>classroomnum[i];
    }
    for(int i=1;i<=m;i++) {
        cin>>d[i]>>s[i]>>t[i];
    }
    if (detect(m)) {
        cout<<"0";
        return 0;
    }else {
        cout<<"-1"<<endl;
        //cout<<detect(5)<<endl;
        int l=0,r=m;
        while (1) {
            if (l==r) {
                cout<<l;
                break;
            }
            if (detect((l+r)/2)) {
                if (l+1==r) {
                    cout<<r;
                    break;
                }
                l=(l+r)/2;
            }else {
                r=(l+r)/2;
            }
        }
    }
    return 0;
}

bool detect (int k) {
    for(int i=1;i<=n;i++) {
        diff[i]=0;
    }
    for(int i=1;i<=k;i++) {
        diff[s[i]]+=d[i];
        diff[t[i]+1]-=d[i];
    }
    long long sum=0;
    for(int i=1;i<=n;i++) {
        sum+=diff[i];
        //if (k==5) cout<<endl<<diff[i]<<" "<<sum<<" "<<classroomnum[i]<<endl;
        if (classroomnum[i]<sum) {
            return false;
        }
    }
    return true;
}