#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

int main(){
    
    ll n, k, x;
    cin >> n >> k >> x;
    vector<ll> a(n);
    ll sum = 0;
    rep(i,n){
        cin >> a[i];
        sum += a[i];
        a[i] = min(a[i], x);
    }

    vector<ll> s(n + 1);
    rep(i,n) s[i + 1] += s[i] + a[i];

    ll mx = 0;
    rep(i,n - k + 1){
        mx = max(mx, s[i + k] - s[i]);
    }
    cout << sum - mx << endl;
    
    return 0;
}