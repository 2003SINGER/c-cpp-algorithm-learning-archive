#include<bits/stdc++.h>
using namespace std;
#define MAX 101
int n;
string name[MAX];
string birthdate[MAX];
bool cmp(string a,string b) {
    return a+b<b+a;
}
int main() {
    cin>>n;
    for(int i=0;i<n;i++) {
        string year;
        int month,day;
        cin>>name[i]>>year>>month>>day;

        birthdate[i]+=year;

        if (month<10) {
            birthdate[i]+='0';
        }
        birthdate[i]+=month+'0';

        if (day<10) {
            birthdate[i]+='0';
        }
        birthdate[i]+=day+'0';
    }
    for(int i=0;i<n;i++) {
        int k=n-1;
        for(int j=n-1;j>=0;j--) {
            if (cmp(birthdate[j],birthdate[k])) {
                k=j;
            }
        }
        birthdate[k]="20211231";
        cout<<name[k]<<endl;
    }
    return 0;
}