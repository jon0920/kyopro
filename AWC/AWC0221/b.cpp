#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

int main(){
    
    ll n, p;
    cin >> n >> p;
    vector<ll> a(n), b(n);
    rep(i,n) cin >> a[i] >> b[i];

    int ans = 0;
    rep(i,n){
        for(int j = i + 1; j < n; j++){
            if((b[i] + b[j]) * 100 >= (a[i] + a[j]) * p) ans++;
        }
    }

    cout << ans << endl;
    
    return 0;
}