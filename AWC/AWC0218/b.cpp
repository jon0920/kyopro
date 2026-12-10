#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

int main(){
    
    ll n, l, r;
    cin >> n >> l >> r;
    vector<ll> x(n), w(n);
    ll sum_w = 0, sum_wx = 0;
    rep(i,n){
        cin >> x[i] >> w[i];
        sum_w += w[i];
        sum_wx += w[i] * x[i];
    }

    int ans = 0;
    rep(i,n){
        ll a = sum_w - w[i];
        ll b = sum_wx - w[i] * x[i];
        if(l * a <= b && r * a >= b) ans++;
    }
    
    cout << ans << endl;
    
    return 0;
}