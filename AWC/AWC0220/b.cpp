#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

int main(){
    
    int n, m;
    cin >> n >> m;
    vector<int> ans(n, 2);
    rep(j,m){
        string s, t;
        cin >> s >> t;
        rep(i,n){
            if(ans[i] == -1) continue;
            int x = s[i] - '0', y = t[i] - '0';
            if(x == 0 && y == 0){
                continue;
            } else if(x == 1 && y == 0){
                if(ans[i] == 0) ans[i] = -1;
                else ans[i] = 1;
            } else if(x == 0 && y == 1){
                ans[i] = -1;
            } else {
                if(ans[i] == 1) ans[i] = -1;
                else ans[i] = 0;
            }
        }
    }

    ll cnt = 1;
    rep(i,n){
        if(ans[i] == -1) cnt = 0;
        else if(ans[i] == 2) cnt *= 2LL;
    }

    cout << cnt << endl;
    
    return 0;
}