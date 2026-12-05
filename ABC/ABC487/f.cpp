#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

int main(){
    
    ll n, k;
    cin >> n >> k;
    vector<ll> deg(n);
    vector<vector<int>> G(n);
    rep(i,n - 1){
        int u, v;
        cin >> u >> v;
        u--, v--;
        G[u].push_back(v);
        G[v].push_back(u);
        deg[u]++;
        deg[v]++;
    }

    vector<ll> c(n);
    vector<pair<ll,ll>> cc(n);
    rep(i,n){
        cin >> c[i];
        cc[i] = {c[i], i};
    }
    sort(cc.begin(), cc.end());

    for(auto &v : G){
        sort(v.begin(), v.end(), [&](int &a, int &b){
            return c[a] > c[b];
        });
    }

    ll rem = n - 1;
    ll ans = 0;
    for(auto [val, id] : cc){
        ll cnt = min((deg[id] + k - 1) / k, rem);
        rem -= cnt;
        ans += val * cnt;
        for(int v : G[id]) deg[v]--;
        deg[id] = 0;
        if(rem == 0) break;
    }

    cout << ans << endl;

    return 0;
}