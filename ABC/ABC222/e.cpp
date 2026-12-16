#include <bits/stdc++.h>
#include <atcoder/modint>
using namespace atcoder;
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

using mint = modint998244353;
int sz = 200100;

int main(){
    
    int n, m, k;
    cin >> n >> m >> k;
    vector<int> a(m);
    rep(i,m) cin >> a[i], a[i]--;

    vector<vector<pair<int,int>>> G(n);
    rep(i,n - 1){
        int u, v;
        cin >> u >> v;
        u--, v--;
        G[u].push_back({v, i});
        G[v].push_back({u, i});
    }

    vector<int> cnt(n - 1);

    auto dfs = [&](auto dfs, int v, int pre, int g) -> bool {
        if(v == g) return true;
        for(auto [nv, id] : G[v]){
            if(nv == pre) continue;
            if(dfs(dfs, nv, v, g)){
                cnt[id]++;
                return true;
            }
        }
        return false;
    };
    
    rep(i,m - 1){
        dfs(dfs, a[i], -1, a[i + 1]);
    }

    vector<int> tmp;
    int p = 0;
    int sum = 0;
    for(int x : cnt){
        if(x != 0){
            tmp.push_back(x);
            sum += x;
        }
        else p++;
    }
    cnt = tmp;
    int cnt_sz = cnt.size();

    if((sum + k) % 2 != 0 || abs(k) > sum){
        cout << 0 << endl;
        return 0;
    }

    vector<vector<mint>> dp(cnt_sz + 1, vector<mint>(sum + 1));
    dp[0][0] = 1;
    int cur_sum = 0;
    rep(i,cnt_sz){
        for(int j = 0; j <= cur_sum; j++){
            dp[i + 1][j] += dp[i][j];
            if(j + cnt[i] <= sum){
                dp[i + 1][j + cnt[i]] += dp[i][j];
            }
        }
        cur_sum += cnt[i];
    }

    mint ans = dp[cnt_sz][(sum + k) / 2];
    mint pow = mint(2).pow(p);
    ans *= pow;
    cout << ans.val() << endl;
    
    return 0;
}