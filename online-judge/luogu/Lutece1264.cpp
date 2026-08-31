#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin >> n;
    int num = 0;
    long long scale = 0;
    
    while (scale < n) {
        scale = scale * 3 + 1;
        num++;
    }
    
    cout << num << endl;
    return 0;
}