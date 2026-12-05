#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

int main(){
    
    int n;
    cin >> n;
    vector<ll> v(n);
    rep(i,n) cin >> v[i];
    vector<ll> sum(n + 1);
    rep(i,n) sum[i + 1] = sum[i] + v[i];

    ll ans = 1e18;
    for(int i = 1; i < n; i++){
        ll T = sum[i] - sum[0] + (v[i] / 2);
        ll A = sum[n] - sum[i] + (v[i - 1] / 2);
        ans = min(ans, abs(T - A));
    }

    cout << ans << endl;
    
    return 0;
}