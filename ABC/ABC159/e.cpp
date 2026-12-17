#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

int main(){
    
    int h, w, k;
    cin >> h >> w >> k;
    vector<string> s(h);
    rep(i,h) cin >> s[i];

    vector<int> G_id(h);
    int ans = 1e9;
    for(int bit = 0; bit < (1 << (h - 1)); bit++){
        G_id[0] = 0;
        for(int i = 1; i < h; i++){
            G_id[i] = G_id[i - 1] + ((bit >> (i - 1)) & 1);
        }
        int G = popcount((uint)bit) + 1;
        vector<int> cur(G);
        int cnt = G - 1;
        bool ok = true;

        rep(j,w){
            vector<int> nxt(G);
            rep(i,h){
                if(s[i][j] == '1') nxt[G_id[i]]++;
            }
            for(int x : nxt){
                if(x > k){
                    ok = false;
                    break;
                }
            }
            bool flag = false;
            rep(l,G){
                if(cur[l] + nxt[l] > k){
                    flag = true;
                    break;
                }
            }
            if(flag){
                cnt++;
                cur = nxt;
            } else {
                rep(l,G) cur[l] += nxt[l];
            }
        }

        if(ok) ans = min(ans, cnt);
    }

    cout << ans << endl;
    
    return 0;
}