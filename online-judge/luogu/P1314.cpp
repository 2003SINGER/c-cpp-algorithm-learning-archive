#include<bits/stdc++.h>
using namespace std;
#define MAX 200010
long long n,m,s;
long long w[MAX],v[MAX];
long long l[MAX],r[MAX];
long long sv[MAX],sn[MAX];
long long u,d;
long long detect (long long k);
int main() {
    cin>>n>>m>>s;
    cin>>w[1]>>v[1];
    u=w[1];d=w[1];
    for(int i=2;i<=n;i++) {
        cin>>w[i]>>v[i];
        if (w[i]>u) u=w[i];
        if (w[i]<d) d=w[i];
    }
    for(int i=1;i<=m;i++) {
        cin>>l[i]>>r[i];
    }
    while (true) {
        if (u-d<=1) {
            if (-1*detect(u)<detect(d)) {
                if (detect(u)<=0) cout<<-1*detect(u);
                else cout<<detect(u);
            }else {
                cout<<detect(d);
            }
            break;
        }
        long long temp=detect((u+d)/2);
        if (temp==0) {
            cout<<0;
            break;
        }else if (temp>0) {
            //标准太低
            d=(u+d)/2;
        }else {
            //cout<<"10";
            u=(u+d)/2;
        }
    }
    return 0;
}

long long detect (long long k) {
    sn[0]=sv[0]=0;
    for(int i=1;i<=n;i++) {
        sn[i]=sn[i-1];
        sv[i]=sv[i-1];
        if (w[i]>=k) {
            sn[i]++;
            sv[i]+=v[i];
        }
    }
    long long sum=0;
    for(int i=1;i<=m;i++) {
        sum+=(sn[r[i]]-sn[l[i]-1])*(sv[r[i]]-sv[l[i]-1]);
    }

    if (false) {
        cout<<endl<<k<<" "<<endl;
        for(int i=1;i<=n;i++) {
            cout<<sv[i]<<" ";
        }
        cout<<endl;
        for(int i=1;i<=n;i++) {
            cout<<sn[i]<<" ";
        }
        cout<<endl;
        cout<<sum-s<<endl;
    }

    return sum-s;
}