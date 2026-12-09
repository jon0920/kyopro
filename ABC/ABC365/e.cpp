#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

int main(){
    
    int n;
    cin >> n;
    vector<int> a(n);
    rep(i,n) cin >> a[i];

    ll ans = 0;
    rep(d,30){
        vector<ll> p(n + 1);
        int bit1 = 0;
        rep(i,n){
            p[i + 1] = p[i];
            if((a[i] >> d) & 1){
                p[i + 1]++;
                bit1++;
            }
        }
        ll cnt = 0, cnt0 = 0, cnt1 = 0;
        rep(i,n + 1){
            if(p[i] % 2 == 0){
                cnt += cnt1;
                cnt0++;
            } else {
                cnt += cnt0;
                cnt1++;
            }
        }
        cnt -= bit1;

        ans += cnt * (1LL << d);
    }

    cout << ans << endl;
    
    return 0;
}