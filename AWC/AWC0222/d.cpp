#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

int main(){
    
    ll n;
    cin >> n;
    vector<string> s(n);
    rep(i,n) cin >> s[i];

    ll ans = n * (n - 1) * (n - 2) / 6;
    rep(i,n){
        ll cnt = 0;
        for(char c : s[i]){
            if(c == '1') cnt++;
        }
        ans -= cnt * (cnt - 1) / 2;
    }
    cout << ans << endl;
    
    return 0;
}