#include<bits/stdc++.h>
#define rt register int
using namespace std;
int find(int i,int j);
int n,m;
char str[102][102];
int main() {

    for(int i=0;i<=101;i++) {
        for(int j=0;j<=101;j++) {
            str[i][j]='?';
        }
    }

    cin>>n>>m;
    for(int i=1;i<=n;i++) {
        for(int j=1;j<=m;j++) {
            cin>>str[i][j];
        }
    }
    for(int i=1;i<=n;i++) {
        for(int j=1;j<=m;j++) {
            if (str[i][j]=='?') {
                int temp=find(i,j);
                str[i][j]=temp;
            }
        }
    }

    for(int i=1;i<=n;i++) {
        for(int j=1;j<=m;j++) {
            if (str[i][j]=='*') cout<<'*';
            else cout<<(int)str[i][j];
        }
        cout<<endl;
    }

    return 0;
}

int find(int i,int j) {
    int sum=0;
    for(int a=i-1;a<=i+1;a++) {
        for(int b=j-1;b<=j+1;b++) {
            if (str[a][b]=='*') {
                sum++;
            }
        }
    }
    return sum;
}