#include<bits/stdc++.h>
using namespace std;

string chengfa(string x, string y) {
    if (x == "0" || y == "0") return "0";
    int len1 = x.size(), len2 = y.size();
    vector<int> res(len1 + len2, 0);


    for (int i = len1 - 1; i >= 0; i--) {
        for (int j = len2 - 1; j >= 0; j--) {
            int mul = (x[i] - '0') * (y[j] - '0');
            res[i + j + 1] += mul;
            res[i + j] += res[i + j + 1] / 10;
            res[i + j + 1] %= 10;
        }
    }

    string s = "";
    int i = 0;
    while (i < res.size() - 1 && res[i] == 0) i++;
    for (; i < res.size(); i++) s += to_string(res[i]);
    return s;
}

string qpower(string a, int n) {
    if (n == 0) return "1";
    if (n == 1) return a;

    string temp = qpower(a, n / 2);
    string half = chengfa(temp, temp);

    if (n % 2 == 1) {
        return chengfa(half, a);
    } else {
        return half;
    }
}
int main() {
    int T;
    cin>>T;
    while (T--) {
        int n;
        string a;
        cin>>a>>n;
        cout<<qpower(a,n)<<endl;
    }
}