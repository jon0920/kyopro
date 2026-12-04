#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

const ll INF = 1e18;

int main(){
    
    int n;
    cin >> n;
    vector<ll> l(n), p(n);
    rep(i,n) cin >> l[i] >> p[i];

    vector<ll> dp(n + 2, INF);
    dp[1] = 0;

    rep(i,n){
        vector<ll> ndp = dp;
        if(l[i] > i + 1){
            continue;
        }
        for(int j = l[i]; j < n + 2; j++){
            if(dp[j] == INF) continue;
            ndp[j] = min(ndp[j], dp[j]);
            if(j != n + 2) ndp[j + 1] = min(ndp[j + 1], dp[j] + p[i]);
        }
        dp = move(ndp);
    }

    if(l[n - 1] >= n + 2) cout << -1 << endl;
    else cout << (dp[l[n - 1]] >= INF ? -1 : dp[l[n - 1]] + p[n - 1]) << endl;
    
    return 0;
}