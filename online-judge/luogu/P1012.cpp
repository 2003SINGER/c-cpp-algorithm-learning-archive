#include<bits/stdc++.h>
using namespace std;
#define MAX 21
int n;
string s[MAX];
bool cmp(string a,string b) {
    return a+b>b+a;
}
int main() {
    cin>>n;
    for(int i=0;i<n;i++) cin>>s[i];
    sort(s,s+n,cmp);
    for(int i=0;i<n;i++) cout<<s[i];
    return 0;
}