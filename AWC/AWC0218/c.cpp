#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

int main(){
    
    ll n, k, w;
    cin >> n >> k >> w;
    int ans = 0;
    vector<ll> a(n), b(n);
    rep(i,n){
        cin >> a[i] >> b[i];
        if(a[i] >= b[i]) ans++;
    }

    vector<int> ok(n);
    rep(i,n){
        if(a[i] + w >= b[i] && a[i] < b[i]) ok[i] = 1;
    }
    vector<int> sum(n + 1);
    rep(i,n) sum[i + 1] = sum[i] + ok[i];

    int cnt = 0;
    rep(i,n - k + 1){
        cnt = max(cnt, sum[i + k] - sum[i]);
    }

    cout << ans + cnt << endl;
    
    return 0;
}