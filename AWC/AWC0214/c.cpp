#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

int main(){
    
    int n, q;
    cin >> n >> q;
    vector<ll> x(n);
    rep(i,n) cin >> x[i];

    set<ll> st;
    while(q--){
        int type;
        cin >> type;
        if(type == 1){
            ll s;
            cin >> s;
            st.insert(s);
        } else if(type == 2){
            int a, b;
            cin >> a >> b;
            a--, b--;
            if(st.count(x[a] + x[b])) cout << "NO" << endl;
            else cout << "YES" << endl;
        } else {
            int l, r;
            cin >> l >> r;
            l--, r--;
            int sz = (r - l + 1) / 3;
            vector<vector<ll>> team(sz);
            for(int i = l; i <= r; i++){
                if((i - l) / 3 >= sz) break;
                team[(i - l) / 3].push_back(x[i]);
            }
            int cnt = 0;
            for(auto v : team){
                bool ok = true;
                rep(i,3){
                    for(int j = i + 1; j < 3; j++){
                        if(st.count(v[i] + v[j])) ok = false;
                    }
                }
                if(ok) cnt++;
            }
            cout << cnt << endl;
        }
    }
    
    return 0;
}