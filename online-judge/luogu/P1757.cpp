#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define MAX 1001
int m,n;
int w[MAX],v[MAX];
vector<int> division[101];
int bag[MAX];
int main() {
    cin>>m>>n;
    for(int i=1,temp;i<=n;i++) {
        cin>>w[i]>>v[i];
        cin>>temp;
        division[temp].push_back(i);
    }
    for(int k=1;k<=100;k++) {
        if (division[k].size()==0) {
            continue;
        }
        for(int p=m;p>=1;p--) {
            for(int i=0;i<division[k].size();i++) {
                int h=division[k][i];
                if (p>=w[h]) {
                    bag[p]=max(bag[p],bag[p-w[h]]+v[h]);
                }
            }
        }
    }
    cout<<bag[m];
    return 0;
}