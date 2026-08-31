#include<bits/stdc++.h>
using namespace std;

int money[100001];
int maxnumber[100001];
long long dp[1000001];
long long predp[1000001];
int inquery[1000001];

int main(){
    int n,q;
    cin>>n>>q;

    for(int i=1;i<=n;i++)cin>>money[i];

    int summary=0;
    for(int i=1;i<n;i++){
        maxnumber[i]=money[i+1]/money[i]-1;
        summary+=maxnumber[i];
    }

    int maxq=0;
    for(int i=1;i<=q;i++){
        cin>>inquery[i];
        maxq=max(maxq,inquery[i]);
    }

    int maxx=min(maxq,summary);

    dp[0]=1;
    for(int j=1;j<=maxx;j++)dp[j]=0;

    for(int i=1;i<n;i++){
        predp[0]=dp[0];
        for(int j=1;j<=maxx;j++){
            predp[j]=predp[j-1]+dp[j];
        }

        for(int j=0;j<=maxx;j++){
            int k=maxnumber[i];
            if(j-k-1>=0)
                dp[j]=predp[j]-predp[j-k-1];
            else
                dp[j]=predp[j];
        }
    }

    predp[0]=dp[0];
    for(int i=1;i<=maxx;i++){
        predp[i]=predp[i-1]+dp[i];
    }

    long long total=1;
    for(int i=1;i<n;i++){
        total*=maxnumber[i]+1;
    }

    for(int i=1;i<=q;i++){
        int m=inquery[i];
        if(m<=maxx)cout<<predp[m];
        else cout<<total;
        if(i<q)cout<<" ";
    }
}