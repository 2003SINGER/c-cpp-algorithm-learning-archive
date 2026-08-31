#include<bits/stdc++.h>
using namespace std;
int main() {
    int T;
    cin>>T;
    while(T--) {
        string s;
        cin>>s;
        int maxhuiwenshu=1;
        int maxhuiwenindex=0;
        //查找奇数回文
        for(int i=1;i<s.length();i++) {
            if (s[i-(maxhuiwenshu+1)/2]==s[i+(maxhuiwenshu+1)/2]) {
                //check
                bool temp=true;
                for(int j=1;j<(maxhuiwenshu+1)/2&& i+j<s.length();j++) {
                    if (s[i-j]!=s[i+j]) {
                        temp=false;
                    }
                }
                //更大回文
                if(temp==true) {
                    maxhuiwenindex=i;
                    int j=(maxhuiwenshu+3)/2;
                    for (; i+j<s.length(); j++) {
                        if (s[i-j]!=s[i+j]) {
                            break;
                        }
                    }
                    maxhuiwenshu=2*j-1;
                }
            }
        }
        //偶数
        int aimshu=maxhuiwenshu-1;
        int aimshuindex=-1;
        for(int i=aimshu/2+1;i<s.length();i++) {
            if (s[i-aimshu/2-1]==s[i+aimshu/2]) {
                bool temp=true;
                for (int j=1;j<aimshu/2+1&& i+j-1<s.length();j++) {
                    if (s[i-j]!=s[i+j-1]) {
                        temp=false;
                    }
                }
                if(temp==true) {
                    aimshuindex=i;
                    int j=aimshu/2+2;
                    for (; i+j-1<s.length(); j++) {
                        if (s[i-j]!=s[i+j-1]) {
                            break;
                        }
                    }
                    aimshu=2*(j-1);
                }
            }
        }
        if(aimshuindex!=-1) {
            //cout<<aimshu<<" "<<aimshuindex<<endl;
            for(int i=aimshuindex-aimshu/2;i<aimshuindex+aimshu/2;i++) {
                cout<<s[i];
            }cout<<endl;
        }else {
            //cout<<maxhuiwenshu<<" "<<maxhuiwenindex<<endl;
            for(int i=maxhuiwenindex-maxhuiwenshu/2;i<=maxhuiwenindex+maxhuiwenshu/2;i++) {
                cout<<s[i];
            }cout<<endl;
        }
    }
}