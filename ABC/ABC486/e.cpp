#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

const ll INF = 1e18;

int main(){
    
    int t;
    cin >> t;
    while(t--){
        int n, m;
        cin >> n >> m;
        map<int,vector<pair<int,int>>> edges;
        rep(i,m){
            int u, v, c;
            cin >> u >> v >> c;
            u--, v--;
            edges[c].push_back({u, v});
        }

        vector<ll> dp(n);
        for(auto [c, ver] : edges){
            map<int,ll> mp;
            for(auto [x, y] : ver){
                mp[x] = max(mp[x], dp[y] + c);
                mp[y] = max(mp[y], dp[x] + c);
            }
            for(auto [k, v] : mp) dp[k] = max(dp[k], v);
        }

        cout << *max_element(dp.begin(), dp.end()) << endl;
    }
    
    return 0;
}