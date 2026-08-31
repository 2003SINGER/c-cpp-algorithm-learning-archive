#include<bits/stdc++.h>
using namespace std;
int main() {
    int T;
    cin>>T;
    cin.ignore();
    while(T--) {
        string token;
        getline(cin,token);
        int a[200]={0};
        int stringpointer=1;
        for (int i=token.length()-1; i>=0; i--) {
            int temp=token[i]-'0';
            if (temp>=0&&temp<=9) {
                a[stringpointer]+=temp;
                for (int sumpointer=stringpointer; sumpointer<200; sumpointer++) {
                    if (a[sumpointer]<10) break;
                    a[sumpointer+1]+=a[sumpointer]/10;
                    a[sumpointer]%=10;
                }
                stringpointer++;
            }else {
                stringpointer=1;
            }
        }
        bool pan=true;
        for (int i = 199; i >= 0; i--) {
            if (pan&&a[i]!=0) {
                pan=false;
            }
            if (!pan&&i!=0) cout<<a[i];
            if (pan&&i==0) cout<<0;
        }cout<<endl;
    }
}