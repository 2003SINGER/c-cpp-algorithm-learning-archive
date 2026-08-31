#include<bits/stdc++.h>
using namespace std;
int maxGBS(int i,int j) {
    for (int k=min(i,j);k>=1;k--) {
        if (i%k==0&&j%k==0) {
            return k;
        }
    }
}
int main() {
    int T;
    cin>>T;
    int a,b,c,d;
    char markk;
    while(T--) {
        cin>>a>>b>>c>>d>>markk;
        cout<<a<<"/"<<b<<markk<<c<<"/"<<d<<"=";
        int frac1=a*d;
        int frac2=b*c;
        int francmom=b*d;
        int GBS;
        int francsum = frac1 + frac2;
        int francjum = frac1 - frac2;
        switch(markk) {
            case '+':
                for (; ;) {
                    GBS = maxGBS(francsum, francmom);
                    if (GBS==1) break;
                    francsum /= GBS;
                    francmom /= GBS;
                }
                if (francmom == 1) {
                    cout << francsum << endl;
                } else cout << francsum << "/" << francmom << endl;
                break;
            case '-':
                if (francjum<0) {
                    cout<<"-";
                    francjum = -francjum;
                }
                for (;;) {
                    GBS = maxGBS(francjum, francmom);
                    if (GBS==1) break;
                    francjum /= GBS;
                    francmom /= GBS;
                }
                if (francmom == 1) {
                    cout << francjum << endl;
                } else cout << francjum << "/" << francmom << endl;
                break;
            case '/':
                swap(c, d);
            case '*':
                int aa = a * c, bb = b * d;
                for (;;) {
                    GBS = maxGBS(aa, bb);
                    if (GBS==1) break;
                    aa /= GBS;
                    bb /= GBS;
                }
                if (bb == 1) {
                    cout << aa << endl;
                } else cout << aa << "/" << bb << endl;
                break;
        }
    }
}