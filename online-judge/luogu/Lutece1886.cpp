#include<bits/stdc++.h>
using namespace std;
int main() {
    int T;
    cin>>T;
    int a[3];
    while(T--) {
        int maxx=-10000000;
        for (int i = 0; i < 3; i++) {
            cin>>a[i];
            maxx=max(maxx,a[i]);
        }
        for (int j = 0; j < 2; j++) {
            for (int i = 0; i < 2; i++) {
                if (a[i] > a[i + 1]) {
                    swap(a[i],a[i + 1]);
                }
            }
        }
        if (a[0]==a[1]||a[0]==a[2]||a[1]==a[2]) {
            cout<<maxx<<endl;
        }else cout<<a[1]<<endl;
    }
}