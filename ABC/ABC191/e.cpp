#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

using P = pair<ll,ll>;
const ll INF = 1e18;

int main(){
    
    int n, m;
    cin >> n >> m;
    vector<vector<P>> G(n);
    vector<vector<P>> revG(n);
    rep(i,m){
        ll a, b, c;
        cin >> a >> b >> c;
        a--, b--;
        G[a].push_back({b, c});
        revG[b].push_back({a, c});
    }

    vector<vector<ll>> dist(n, vector<ll>(n, INF));

    rep(i,n){
        dist[i][i] = 0;
        priority_queue<P, vector<P>, greater<P>> pq;
        pq.push({0, i});
        while(!pq.empty()){
            auto [c, v] = pq.top(); pq.pop();
            if(dist[i][v] != c) continue;
            for(auto [nv, nc] : G[v]){
                if(dist[i][nv] <= dist[i][v] + nc) continue;
                dist[i][nv] = dist[i][v] + nc;
                pq.push({dist[i][nv], nv});
            }
        }
    }

    vector<ll> ans(n, INF);
    rep(i,n){
        for(auto [a, c] : revG[i]){
            ans[i] = min(ans[i], dist[i][a] + c);
        }
    }

    for(ll x : ans){
        if(x >= INF) cout << -1 << endl;
        else cout << x << endl;
    }
    
    return 0;
}