#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(ll i = 0; i < (n); i++)

int main(){
    
    ll n, m;
    cin >> n >> m;
    string s;
    cin >> s;
    ll tot = 0;
    rep(i,n){
        ll d = s[i] - '0';
        tot += (i + 1) * d;
    }

    int ans = 0;
    rep(i,n){
        ll d = s[i] - '0';
        ll d1 = (i + 1) * d;
        rep(j,10){
            if(d == j) continue;
            ll d2 = (i + 1) * j;
            if((tot - d1 + d2) % m == 0) ans++;
        }
    }
    cout << ans << endl;
    
    return 0;
}