#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

const ll INF = 1e18;

int main(){
    
    int n, m, l;
    cin >> n >> m >> l;
    vector<vector<ll>> dist(n, vector<ll>(n, INF));
    vector<vector<ll>> cnt(n, vector<ll>(n, INF));
    rep(i,n) dist[i][i] = 0, cnt[i][i] = 0;

    rep(i,m){
        ll a, b, c;
        cin >> a >> b >> c;
        a--, b--;
        dist[a][b] = c;
        dist[b][a] = c;
    }

    rep(k,n){
        rep(i,n){
            rep(j,n){
                dist[i][j] = min(dist[i][j], dist[i][k] + dist[k][j]);
            }
        }
    }

    rep(i,n){
        rep(j,n){
            if(i != j && dist[i][j] <= l) cnt[i][j] = 1;
        }
    }

    rep(k,n){
        rep(i,n){
            rep(j,n){
                cnt[i][j] = min(cnt[i][j], cnt[i][k] + cnt[k][j]);
            }
        }
    }

    int q;
    cin >> q;
    while(q--){
        int s, t;
        cin >> s >> t;
        s--, t--;
        if(cnt[s][t] == INF) cout << -1 << endl;
        else cout << cnt[s][t] - 1 << endl;
    }
    
    return 0;
}