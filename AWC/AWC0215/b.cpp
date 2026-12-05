#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

int main(){
    
    int n;
    cin >> n;
    ll cur = 0;
    ll w = 0;
    ll ans = 0;
    rep(i,n){
        ll x, a;
        cin >> x >> a;
        ans += abs(cur - x) * w;
        cur = x;
        w += a;
    }

    ans += abs(cur) * w;

    cout << ans << endl;
    
    return 0;
}