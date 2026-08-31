#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define MAX 105
int M,S,T;
int d,l;
//d为已经跑的，l为使用时间
int main() {
    cin>>M>>S>>T;
    if (M/10>=T) {
        if (60*T>=S) {
            cout<<"Yes"<<endl;
            cout<<(S+59)/60<<endl;
        }else {
            cout<<"No"<<endl;
            cout<<60*T<<endl;
        }
    }else {
        l=M/10;
        d=M/10*60;
        M%=10;
        int san=d;
        int run=d;
        for (;l<T;l++) {
            if (M/10<=0) {
                M+=4;
            }else {
                M%=10;
                san+=60;
            }
            run=max(run+17,san);
            if (run>=S) {
                cout<<"Yes"<<endl;
                cout<<++l<<endl;
                return 0;
            }
        }
        cout<<"No"<<endl;
        cout<<run<<endl;
    }
    return 0;
}