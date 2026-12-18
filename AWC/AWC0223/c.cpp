#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

int main(){
    
    ll n, k, x;
    cin >> n >> k >> x;
    vector<ll> d;
    rep(i,n){
        ll a, b;
        cin >> a >> b;
        if(a < b) d.push_back(b - a);
    }

    sort(d.begin(), d.end());
    int sz = d.size();
    rep(i,sz){
        ll cnt = (d[i] + x - 1) / x;
        if(cnt > k){
            cout << sz - i << endl;
            return 0;
        }
        k -= cnt;
    }
    cout << 0 << endl;
    
    return 0;
}