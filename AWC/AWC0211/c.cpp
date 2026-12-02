#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

int main(){
    
    int n, m, k;
    cin >> n >> m >> k;
    vector<pair<ll,int>> w(n);
    rep(i,n){
        cin >> w[i].first;
        w[i].second = i;
    }
    sort(w.rbegin(), w.rend());

    vector<int> cnt(n);
    rep(i,m - 1){
        rep(j,n){
            int v;
            cin >> v;
            if(v == 1) cnt[j]++;
        }
    }
    
    ll ans = 0;
    for(auto [val, i] : w){
        if(cnt[i] > m / 2 && k > 0){
            ans += val;
            k--;
        } else if(cnt[i] <= m / 2){
            ans += val;
        }
    }

    cout << ans << endl;
    
    return 0;
}