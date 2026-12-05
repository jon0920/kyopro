#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

const int INF = 1e9;

int main(){
    
    int n, m;
    cin >> n >> m;
    int sl = INF, sr = -INF, su = INF, sd = -INF;
    int tl = INF, tr = -INF, tu = INF, td = -INF;
    vector<pair<int,int>> s(n);
    set<pair<int,int>> t;
    rep(i,n){
        int r, c;
        cin >> r >> c;
        s[i] = {r, c};
        sl = min(sl, c);
        sr = max(sr, c);
        su = min(su, r);
        sd = max(sd, r);
    }
    rep(i,m){
        int r, c;
        cin >> r >> c;
        t.insert({r, c});
        tl = min(tl, c);
        tr = max(tr, c);
        tu = min(tu, r);
        td = max(td, r);
    }

    //左下(d, l)　右上(u, r) 左上(u, l)　右下(d, r)
    vector<pair<int,int>> ans1, ans2;
    ans1.push_back({td - sd, tl - sl});
    ans1.push_back({tu - su, tr - sr});
    ans2.push_back({tu - su, tl - sl});
    ans2.push_back({td - sd, tr - sr});

    set<pair<int,int>> st1;
    set<pair<int,int>> st2;
    for(auto [r, c] : s){
        for(auto [a, b] : ans1){
            st1.insert({r + a, c + b});
        }
        for(auto [a, b] : ans2){
            st2.insert({r + a, c + b});
        }
    }

    if(st1 == t){
        cout << 2 << endl;
        for(auto [a, b] : ans1){
            cout << a << " " << b;
            cout << endl;
        }
    } else if(st2 == t){
        cout << 2 << endl;
        for(auto [a, b] : ans2){
            cout << a << " " << b;
            cout << endl;
        }
    } else{
        cout << -1 << endl;
    }
    
    return 0;
}