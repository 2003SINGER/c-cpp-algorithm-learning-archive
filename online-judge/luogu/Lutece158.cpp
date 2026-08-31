#include<bits/stdc++.h>
using namespace std;
int main() {
    int T;
    cin>>T;
    while(T--) {
        int n,ans=0;
        cin>>n;
        cin.ignore();
        string keyword;
        getline(cin,keyword);
        string wordinput;
        for(int i=1;i<n+1;i++) {
            getline(cin,wordinput);
            for(int j=0;j<wordinput.length();j++) {
                bool temp=true;
                int t=j;
                for(int k=0;k<keyword.length();k++) {
                    if(wordinput[t]!=keyword[k]) {
                        temp=false;
                        break;
                    }
                    t++;
                }
                if(temp==true) {
                    if (j==0||wordinput[j-1]==' ') {
                        if (t-1==wordinput.length()-1||wordinput[t]==' ') {
                            ans++;
                            break;
                        }
                    }
                }
            }
        }
        if (ans!=0) cout<<ans<<endl<<endl;
        else cout<<"Do not find"<<endl<<endl;
    }
}