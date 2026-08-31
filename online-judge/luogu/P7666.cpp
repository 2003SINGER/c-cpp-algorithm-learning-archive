#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define MAX 5001
int n,k,ans;
priority_queue<int, vector<int>, greater<>> pq;
int main() {
    cin>>n>>k;
    k=n-k;
    ans=n;
    int shang,zhe;
    cin>>shang;
    for (int i = 2; i <= n; i++) {
        cin>>zhe;
        pq.push(zhe-shang-1);
        shang=zhe;
    }
    //cout<<k<<endl;
    // while(!pq.empty()) {
    //     cout<<pq.top()<<" ";
    //     pq.pop();
    // }cout<<endl;
    while (k--) {
        ans+=pq.top();
        //cout<<"???"<<ans<<endl;
        pq.pop();
    }
    cout<<ans<<endl;
    return 0;
}