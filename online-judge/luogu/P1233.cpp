#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define MAX 5001
int n;
typedef pair<int,int> stick;
vector<stick> s;
vector<int> a;
int main() {
    cin>>n;
    s.push_back({0,0});
    for(int i=1,l,w;i<=n;i++) {
        cin>>l>>w;
        s.push_back({l,w});
    }
    sort(s.begin()+1, s.end(), greater<>());
    a.push_back(s[1].second);
    for(int i=2;i<s.size();i++) {
        if(s[i].second>a.back()) {
            a.push_back(s[i].second);
        }else {
            //查找
            int temp=s[i].second;
            int l=0,r=a.size()-1;
            while(l<r) {
                int mid=(l+r)/2;
                if (a[mid]<temp) {
                    l=mid+1;
                }else {
                    r=mid;
                }
            }
            a[l]=temp;
        }
    }
    cout<<a.size();
    return 0;
}