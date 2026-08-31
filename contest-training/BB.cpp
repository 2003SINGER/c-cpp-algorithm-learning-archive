#include <bits/stdc++.h>
using namespace std;
int main() {
    for (int i = 0; i <= 99; i++) {
        cout<<"? "<<i<<endl;
        std::cout.flush();
        string s;
        cin>>s;
        if (s=="YES") {
            cout<<"! "<<i<<endl;
            std::cout.flush();
            return 0;
        }else if (i==99) {
            cout<<"! "<<100<<endl;
            std::cout.flush();
            return 0;
        }
    }
}