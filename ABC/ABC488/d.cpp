#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

int main(){
    
    int n;
    cin >> n;
    vector<int> p(n);
    rep(i,n) cin >> p[i], p[i]--;

    rep(k,18){
        vector<int> q(n);
        rep(i,n){
            q[i] = p[p[i]];
        }
        p = q;
    }

    vector<ll> cnt(n);
    for(int x : p) cnt[x]++;

    ll ans = 0;
    for(ll x : cnt) ans += x * (x - 1) / 2;

    cout << ans << endl;
    
    return 0;
}