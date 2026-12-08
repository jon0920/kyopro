#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

int main(){
    
    int n;
    cin >> n;
    vector<vector<int>> G(n);
    for(int i = 1; i < n; i++){
        int p;
        cin >> p;
        p--;
        G[p].push_back(i);
    }

    vector<vector<int>> D(n);
    vector<int> tin(n), tout(n);
    int cur = 0;
    auto dfs = [&](auto dfs, int v, int depth) -> void {
        tin[v] = cur;
        cur++;
        D[depth].push_back(tin[v]);
        for(auto nv : G[v]){
            dfs(dfs, nv, depth + 1);
        }
        tout[v] = cur - 1;
    };

    dfs(dfs, 0, 0);

    int q;
    cin >> q;
    while(q--){
        int u, d;
        cin >> u >> d;
        u--;
        int l = tin[u], r = tout[u];

        int ans = upper_bound(D[d].begin(), D[d].end(), r) - lower_bound(D[d].begin(), D[d].end(), l);
        cout << ans << endl;
    }
    
    return 0;
}