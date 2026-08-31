#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define MAX 500010
string S;
int n,c,p,q;

ll s[MAX]={0,};
ll val[MAX]={0,};
ll st[MAX][20];//查询val区间最大值
double ln2=log(2);
int lg[MAX];
int best[MAX];
ll chaxun(int l,int r);

int main() {
    cin>>n>>c>>p>>q;
    cin>>S;
    lg[1]=log(1)/log(2);
    for (int i=1;i<=n;i++) {
        lg[i]=lg[i>>1]+1;
    }
    s[0]=0;
    val[0]=0;
    for (int i=1;i<=n;i++) {
        s[i]=S[i-1]-'0'+s[i-1];
        val[i]=q*s[i]-p*i;
    }
    //st表
    for (int j=0;j<=n;j++) {
        st[j][0]=val[j];
    }
    for (int i=1;i<=19;i++) {
        for (int j=1;j<=n-(1<<i)+1;j++) {
            st[j][i]=max(st[j][i-1],st[j+(1<<(i-1))][i-1]);
        }
    }
    //best表
    for (int i=0;i<=n;i++) best[i]=n+1;
    for (int i=1;i+c-1<=n;i++) {//对于每个l
        int l=i+c-1;
        int r=n;
        while (l<=r) {
            //找一个最小的r使得valr>=val（i-1）
            //查询l到mid中最大的val是不是>=val（i-1），是的话继续左边二分，不是的话右边二分
            if (l==r) {
                if (val[l]>=val[i-1]) {
                    best[i]=l;
                }else {
                    best[i]=n+1;
                }
                break;
            }
            int mid=(l+r)>>1;
            if (chaxun(l,mid)>=val[i-1]) {
                r=mid;
            }else {
                l=mid+1;
            }
        }
    }

    // for (int i=1;i<=n;i++) {
    //     cout<<best[i]<<" ";
    // }
    //return 0;

    int minr=n+1;
    int ans=0;
    for (int i=1;i+c-1<=n;i++) {
        minr=min(minr,best[i]);
        if (i+c-1>=minr) {
            ans++;
            i=minr;
            minr=n+1;
        }
        //cout<<i<<" "<<best[i]<<" "<<ans<<" "<<minr<<endl;
    }
    cout<<ans;
    return 0;
}

ll chaxun(int l,int r) {
    int s=lg[r-l+1];
    return max(st[l][s],st[r-(1<<s)+1][s]);
}