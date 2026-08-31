#include <bits/stdc++.h>
using namespace std;
int a[21]={0,2,3,5,7,11,13,17,19,23,29,31,37,41,43,47,53,59,61,67,71};
int g;
int main() {
    for (int i=1;i<=20;i++) {
        cout<<"? "<<a[i]<<endl;
        std::cout.flush();
        cin>>g;
        if (g==1) {
            cout<<"! "<<a[i]<<endl;
        }
    }
    return 0;
}