#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

using P = pair<ll,ll>;

int main(){
    
    int n, m;
    cin >> n >> m;
    vector<ll> a(n);
    rep(i,n) cin >> a[i];

    vector<vector<P>> G(n);
    rep(i,m){
        ll u, v, c;
        cin >> u >> v >> c;
        u--, v--;
        G[u].push_back({v, c});
        G[v].push_back({u, c});
    }

    priority_queue<P, vector<P>, greater<P>> pq;
    rep(i,n){
        pq.push({a[i], i});
    }
    vector<ll> ans = a;

    while(!pq.empty()){
        auto [t, v] = pq.top(); pq.pop();
        if(ans[v] != t) continue;
        for(auto [nv, nc] : G[v]){
            if(ans[nv] <= ans[v] + nc) continue;
            ans[nv] = ans[v] + nc;
            pq.push({ans[nv], nv});
        }
    }

    for(auto x : ans) cout << x << " ";
    cout << endl;
    
    return 0;
}