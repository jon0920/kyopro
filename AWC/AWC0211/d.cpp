#include <bits/stdc++.h>
#include <atcoder/modint>
using namespace atcoder;
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

using mint = modint998244353;

int main(){
    
    int n, m;
    cin >> n >> m;
    string a, b, t;
    cin >> a >> b >> t;

    vector<vector<mint>> dp(n + 1, vector<mint>(m + 1));
    dp[0][0] = 1;

    rep(i,n + 1){
        rep(j,m + 1){
            if(i != n && t[i + j] == a[i]){
                dp[i + 1][j] += dp[i][j];
            }
            if(j != m && t[i + j] == b[j]){
                dp[i][j + 1] += dp[i][j];
            }
        }
    }

    cout << dp[n][m].val() << endl;
    
    return 0;
}