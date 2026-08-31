#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define MAX 1300001
int n;
int x[MAX],y[MAX];
int l,r;
int ans=0;
vector<int> zhan;
int main() {
    cin>>n;
    for (int i = 1; i <= n; i++) cin>>x[i];
    for (int i = 1; i <= n; i++) cin>>y[i];
    for (int i = 2; i <= n; i++) {
        if (x[i-1]!=0) {
            zhan.push_back(i-1);
        }
        while (y[i]>0&&zhan.size()>=1) {
            int close=zhan.back();
            if(y[i]==x[close]) {
                zhan.pop_back();
                ans+=y[i];
                x[close]=0;
                y[i]=0;
            }else if (y[i]<x[close]) {
                ans+=y[i];
                x[close]-=y[i];
                y[i]=0;
            }else {
                ans+=x[close];
                y[i]-=x[close];
                x[close]=0;
                zhan.pop_back();
            }
        }
    }//都去上一个最近的阶级
    //人从2到n，车位从1到n-1
    for (int i = 1; i <= n; i++) {
        if (y[i]==0) {
            continue;
        }
        if (y[i]==x[i]) {
            y[i]=0;
            x[i]=0;
        }else if (y[i]<x[i]) {
            x[i]-=y[i];
            y[i]=0;
        }else {
            y[i]-=x[i];
            x[i]=0;
        }
    }//都去同一个阶级
    for (int i = 1; i <= n; i++) {
        ans-=y[i];
    }//都去后面的阶级
    cout<<ans;
    return 0;
}