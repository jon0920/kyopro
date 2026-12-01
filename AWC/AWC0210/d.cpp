#include <bits/stdc++.h>
#include <atcoder/modint>
using namespace atcoder;
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

using mint = modint998244353;

int main(){
    
    int n, m, x;
    cin >> n >> m >> x;
    vector<mint> dp(m);
    dp[0] = 1;

    rep(i,n){
        int a, b;
        cin >> a >> b;
        a %= m, b %= m;
        vector<mint> ndp(m);
        rep(j,m){
            int na = (j + a) % m;
            int nb = (j - b + m) % m;
            ndp[na] += dp[j];
            ndp[nb] += dp[j];
        }
        dp = move(ndp);
    }

    cout << dp[x].val() << endl;
    
    return 0;
}