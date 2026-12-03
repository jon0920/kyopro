#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

const int INF = 1e9;

int main(){
    
    int n, m;
    cin >> n >> m;
    vector<vector<int>> G(n);
    rep(i,m){
        int u, v;
        cin >> u >> v;
        u--, v--;
        G[u].push_back(v);
        G[v].push_back(u);
    }
    string s;
    cin >> s;

    vector<vector<pair<int,int>>> dist(n, vector<pair<int,int>>(2, {INF, -1}));
    queue<tuple<int,int,int>> que;
    rep(i,n){
        if(s[i] == 'S'){
            dist[i][0] = {0, i};
            que.push({i, i, 0});
        }
    }

    while(!que.empty()){
        auto [v, id, d] = que.front(); que.pop();
        for(int nv : G[v]){
            if(dist[nv][0].first == INF){
                dist[nv][0] = {d + 1, id};
                que.push({nv, id, dist[nv][0].first});
            } else if(dist[nv][1].first == INF && dist[nv][0].second != id){
                dist[nv][1] = {d + 1, id};
                que.push({nv, id, dist[nv][1].first});
            }
        }
    }

    rep(i,n){
        if(s[i] == 'D'){
            cout << dist[i][0].first + dist[i][1].first << endl;
        }
    }

    return 0;
}