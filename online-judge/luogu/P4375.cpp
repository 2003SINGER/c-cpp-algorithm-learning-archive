#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define MAX 100010
int n,ans=1;
pair<int,int> pos[MAX];
int BIT[MAX];
int BIT_query(int i) {
    int res = 0;
    while (i > 0) {
        res += BIT[i];
        i -= (i&(-i));
    }
    return res;
}
void BIT_add(int i) {
    while (i<=n) {
        BIT[i]++;
        i+=(i&(-i));
    }
}
int main() {
    cin>>n;
    for (int i = 1,temp; i <= n; i++) {
        cin>>temp;
        BIT[i]=0;
        pos[i]={temp,i};
    }
    sort(pos+1,pos+n+1);
    for (int i = 1; i <= n; i++) {
        //BIT维护的a数组中a[i]=1
        BIT_add(pos[i].second);
        ans=max(ans,i-BIT_query(i));
        //cout<<i-BIT_query(i)<<endl;
    }
    cout<<ans;
    return 0;
}