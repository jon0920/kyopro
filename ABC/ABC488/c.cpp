#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

int main(){
    
    int n;
    string s;
    cin >> n >> s;
    vector<int> sum(n + 1);
    int len = 0;
    rep(i,n){
        if(s[i] == '1') len++;
        sum[i + 1] = sum[i] + (s[i] == '1');
    }

    int ans = 1e9;
    rep(i,n - len + 1){
        ans = min(ans, len - (sum[i + len] - sum[i]));
    }
    cout << ans << endl;
    
    return 0;
}