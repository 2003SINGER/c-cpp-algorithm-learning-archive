#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define MAX 105
int n,ans=0;
vector<int> raw;
vector<int> a;
vector<int> b;
vector<int> sun;
vector<int> ni;
void print() {
    for (int i = 1; i <= a.size()-1; i++) {
        cout<<a[i]<<" ";
    }cout<<endl;
    for (int i = 1; i <= b.size()-1; i++) {
        cout<<b[i]<<" ";
    }cout<<endl;
    for (int i = 1; i <= n; i++) {
        cout<<sun[i]<<" ";
    }cout<<endl;
    for (int i = n; i >= 1; i--) {
        cout<<ni[i]<<" ";
    }cout<<endl;
}
int main() {
    cin>>n;
    a.push_back(-2147483648);
    raw.push_back(0);
    sun.push_back(0);
    for(int i=1,temp;i<=n;i++) {
        cin>>temp;
        raw.push_back(temp);
        //cout<<endl<<i<<endl;
        if (temp>a.back()) {
            //cout<<i<<endl;
            a.push_back(raw[i]);
            sun.push_back(a.size()-1);
        }else {
            int l=1,r=a.size()-1;
            while (l<r) {
                int mid=(l+r)>>1;
                if (a[mid]>=raw[i]) {
                    r=mid;
                }else {
                    l=mid+1;
                }
            }
            a[l]=raw[i];
            sun.push_back(l);
        }
    }
     b.push_back(-2147483648);
     ni.push_back(0);
     for(int i=n;i>=1;i--) {
         if (raw[i]>b.back()) {
             b.push_back(raw[i]);
             ni.push_back(b.size()-1);
         }else {
             int l=1,r=b.size()-1;
             while (l<r) {
                 //cout<<l<<" "<<r<<endl;print(b.size()-1);
                 int mid=(l+r)>>1;
                 if (b[mid]>=raw[i]) {
                     r=mid;
                 }else {
                     l=mid+1;
                 }
             }
             b[l]=raw[i];
             ni.push_back(l);
         }
     }
    //print();
    for (int i = 1; i <= n; i++) {
        ans=max(ans,sun[i]+ni[n+1-i]);
    }
    cout<<n+1-ans<<endl;
    return 0;
}