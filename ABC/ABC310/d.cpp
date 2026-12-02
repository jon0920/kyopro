#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

int main(){
    
    int n, t, m;
    cin >> n >> t >> m;
    vector<vector<bool>> check(n, vector<bool>(n));
    rep(i,m){
        int a, b;
        cin >> a >> b;
        a--, b--;
        check[a][b] = true;
        check[b][a] = true;
    }

    vector<vector<int>> G;

    auto dfs = [&](auto dfs, vector<vector<int>> &G, int x){
        if(x == n){
            if(G.size() == t) return 1;
            else return 0;
        }

        int res = 0;

        G.push_back({x});
        res += dfs(dfs, G, x + 1);
        G.pop_back();

        for(auto &g : G){
            bool ok = true;
            for(auto v : g) if(check[v][x]) ok = false;
            if(!ok) continue;

            g.push_back(x);
            res += dfs(dfs, G, x + 1);
            g.pop_back();
        }

        return res;
    };

    cout << dfs(dfs, G, 0) << endl;
    
    return 0;
}