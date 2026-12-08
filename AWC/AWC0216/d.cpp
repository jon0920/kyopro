#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

int main(){
    
    int n;
    cin >> n;
    unordered_map<int,vector<pair<int,int>>> X, Y;
    vector<pair<int,int>> pos(n);
    rep(i,n){
        int x, y;
        cin >> x >> y;
        pos[i] = {x, y};
        X[x].push_back({y, i});
        Y[y].push_back({x, i});
    }
    
    vector<int> dist(n, -1);
    dist[0] = 0;
    queue<tuple<int,int,int>> que;
    que.push({pos[0].first, pos[0].second, 0});

    while(!que.empty()){
        auto [x, y, v] = que.front(); que.pop();
        for(auto [ny, nv] : X[x]){
            if(dist[nv] != -1) continue;
            dist[nv] = dist[v] + 1;
            que.push({x, ny, nv});
        }
        X[x].clear();
        for(auto [nx, nv] : Y[y]){
            if(dist[nv] != -1) continue;
            dist[nv] = dist[v] + 1;
            que.push({nx, y, nv});
        }
        Y[y].clear();
    }

    cout << dist[n - 1] << endl;
    
    return 0;
}