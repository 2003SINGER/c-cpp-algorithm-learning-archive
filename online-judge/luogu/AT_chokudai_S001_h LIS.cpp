#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define MAX 100010
int n;
vector<int> a;
void print(int k) {
    for (int i = 1; i <= k; i++) {
        cout<<a[i]<<" ";
    }cout<<endl;
}
int main() {
    cin>>n;
    a.push_back(-2147483648);
    for(int i=1,temp;i<=n;i++) {
        cin>>temp;
        if (temp>a.back()) {
            a.push_back(temp);
        }else {
            int l=1,r=a.size()-1;
            while (l<r) {
                //cout<<l<<" "<<r<<endl;print(a.size()-1);
                int mid=(l+r)>>1;
                if (a[mid]>=temp) {
                    r=mid;
                }else {
                    l=mid+1;
                }
            }
            a[l]=temp;
        }
    }
    cout<<a.size()-1<<endl;
    return 0;
}