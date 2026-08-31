#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define MAX 200010
int T;
string s[20];
string cbiaozun;
string youhua;
string jinggao;
string shuchu;
int main() {
    cin>>T;
    string temp;
    while(T--) {
        cbiaozun="c++17                ";
        youhua="NONE              ";
        jinggao="NONE";
        shuchu="a.out                  ";
        for(int i=1;i<=19;i++) {

            if (i==1) cin>>temp;
            cout<<i<<" "<<T<<endl<<endl;

            int c;
            while ((c = cin.peek()) != EOF && c==' ') {
                cin.get();
            }

            if (cin.peek() == '\n') {
                cin.get();
                s[i]="done";
            }else {
                cin>>s[i];
            }
            if (s[i] == "done") {
                //shuchu
                cout<<cbiaozun<<" "<<endl;
                cout<<youhua<<" "<<endl;
                cout<<jinggao<<" "<<endl;
                cout<<shuchu<<" "<<endl;
                break;
            }else if (s[i][0]!='-') {
                cout<<s[i]<<endl;//源文件
            }else if (s[i][1]=='O') {
                youhua="                        ";
                for (int j=0;j<=s[i].length()-1;j++) {
                    youhua[j]=s[i][j+1];
                }
            }else if (s[i][1]=='s') {
                cbiaozun="                                 ";
                for (int j=0;j<=s[i].length()-5;j++) {
                    cbiaozun[j]=s[i][j+5];
                }
            }else if (s[i][1]=='o') {
                shuchu="                ";
                for (int j=0;j<=s[i].length()-2;j++) {
                    shuchu[j]=s[i][j+2];
                }
            }else if (s[i][1]=='W') {
                if (jinggao=="NONE") {
                    for (int j=0;j<=s[i].length()-1;j++) {
                        jinggao[j]=s[i][j+1];
                    }
                }else {
                    jinggao=jinggao+" ";
                    string jingt="            ";
                    for (int j=0;j<=s[i].length()-1;j++) {
                        jingt[j]=s[i][j+1];
                    }
                    jinggao=jinggao+jingt;
                }
            }
        }
    }
    return 0;
}