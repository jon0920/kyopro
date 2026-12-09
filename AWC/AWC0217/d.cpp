#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

int main(){
    
    int n, k;
    cin >> n >> k;
    vector<ll> h(n);
    map<ll,vector<int>> mp;
    rep(i,n){
        cin >> h[i];
        mp[h[i]].push_back(i);
    }

    vector<int> d(n + 1);
    rep(i,n){
        d[i + 1] = d[i];
        if(h[i] > h[i + 1]) d[i + 1]++;
    }

    ll ans = 0;
    for(auto [k, v] : mp){
        if(v.size() == 1) continue;
        
    }
    
    return 0;
}