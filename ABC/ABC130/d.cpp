#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

int main(){
    
    ll n, k;
    cin >> n >> k;
    vector<ll> a(n);
    rep(i,n) cin >> a[i];

    ll ans = 0;
    ll cur = 0;
    int r = 0;
    rep(l,n){
        while(r < n && cur < k){
            cur += a[r];
            r++;
        }
        if(cur >= k){
            ans += n - r + 1;
        }
        cur -= a[l];
    }

    cout << ans << endl;
    
    return 0;
}