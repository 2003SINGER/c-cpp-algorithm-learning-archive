#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define MAX 100010
#define INF 1e18
int n,m,s;
typedef pair<ll,int> pii;
vector<pii> graph[MAX];//邻接表
ll dis[MAX];
bool vis[MAX]={false};
void dij(int start) {

    for(int i=0;i<=n;i++) {
        dis[i]=INF;
    }
    dis[start]=0;

    priority_queue<pii, vector<pii>, greater<>> pq;
    pq.push({0, start});

    while (!pq.empty()) {

        auto [d, k] = pq.top();
        pq.pop();

        if (vis[k]) continue;
        vis[k] = true;

        for (int i = 0; i < graph[k].size(); i++) {
            if(dis[k]+graph[k][i].first<dis[graph[k][i].second]) {
                dis[graph[k][i].second] = dis[k]+graph[k][i].first;
                pq.push({dis[graph[k][i].second],graph[k][i].second});
            }
        }
    }
}
int main() {

    cin>>n>>m>>s;

    for(int i=1,l,r,w;i<=m;i++) {
        cin>>l>>r>>w;
        graph[l].push_back({w,r});
    }

    dij(s);

    for(int i=1;i<=n;i++) {
        cout<<dis[i]<<" ";
    }
    return 0;
}