#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

int main(){
    
    ll n, m, b;
    cin >> n >> m >> b;
    vector<pair<ll,ll>> cand(n);
    rep(i,n){
        ll u; string s;
        cin >> u >> s;
        reverse(s.begin(), s.end());
        ll x = 0;
        rep(j,m){
            if(s[j] == '1') x |= (1LL << j);
        }
        cand[i] = {u, x};
    }

    int ans = 0;
    for(int bit = 0; bit < (1 << n); bit++){
        ll sum = 0;
        unsigned long long res = 0;
        rep(i,n){
            if((bit >> i) & 1){
                sum += cand[i].first;
                res |= cand[i].second;
            }
        }
        if(sum <= b) ans = max(ans, popcount(res));
    }

    cout << ans << endl;
    
    return 0;
}