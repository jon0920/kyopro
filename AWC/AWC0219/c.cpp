#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

int main(){
    
    int n, q;
    cin >> n >> q;
    vector<tuple<int,int,int>> e;
    rep(i,n){
        int x, r;
        cin >> x >> r;
        e.push_back({x - r, -1, -1});
        e.push_back({x + r, 1, -1});
    }

    rep(i,q){
        int y;
        cin >> y;
        e.push_back({y, 0, i});
    }
    sort(e.begin(), e.end());

    vector<int> ans(q);
    int cnt = 0;
    for(auto [pos, d, id] : e){
        cnt += d * -1;
        if(id != -1) ans[id] = cnt;
    }

    for(int x : ans) cout << x << endl;
    
    return 0;
}