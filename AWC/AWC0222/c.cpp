#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

int main(){
    
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    rep(i,n){
        cin >> a[i];
        a[i] %= k;
    }

    ll ans = 0;
    map<int,int> mp;
    rep(i,n){
        int d = (k - a[i]) % k;
        if(mp.count(d)) ans += mp[d];
        mp[a[i]]++;
    }

    cout << ans << endl;
    
    return 0;
}