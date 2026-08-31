#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    int T;
    cin >> T;
    while (T--) {
        int x,y,t;
        string s;
        int needfor[4]={0,0,0,0};
        cin >> x >> y >> t >> s;
        if (x==0 && y==0){
            cout<<0<<endl;
            continue;
        }
        if (x<0) {
            needfor[2]-=x;
        }else {
            needfor[3]+=x;
        }
        if (y<0) {
            needfor[1]-=y;
        }else {
            needfor[0]+=y;
        }
        for (int i=0;i<t;i++) {
            switch (s[i]) {
                case 'U':
                    needfor[0]-=1;
                    break;
                case 'D':
                    needfor[1]-=1;
                    break;
                case 'L':
                    needfor[2]-=1;
                    break;
                case 'R':
                    needfor[3]-=1;
                    break;
            }
            if (needfor[0]<=0&&needfor[1]<=0&&needfor[2]<=0&&needfor[3]<=0) {
                cout<<i+1<<endl;
                break;
            }
            if (i==t-1) {
                cout<<"-1"<<endl;
            }
        }
    }
    return 0;
}