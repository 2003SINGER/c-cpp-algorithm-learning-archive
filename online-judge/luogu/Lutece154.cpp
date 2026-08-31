#include<bits/stdc++.h>
using namespace std;
int main() {
    while(1) {
        int N,L,V;
        cin>>N>>L>>V;
        if (N==0&&L==0&&V==0) {
            break;
        }
        int maxx=0;
        int all=0;
        while(N--) {
            int loc;
            char a;
            char b;
            cin>>loc>>a>>b;
            if (b=='E') {
                loc=L-loc;
            }
            maxx=max(maxx,loc);
            all+=loc;
        }
        double ans1=maxx;
        double ans2=V;
        double ans=ans1/ans2;
        cout<<fixed << setprecision(2)<<ans<<" "<<(double)all<<endl;
    }
}