#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

int dx[] = {-1, 1, 0, 0};
int dy[] = {0, 0, -1, 1};

int main(){
    
    int h, w, t;
    cin >> h >> w >> t;
    vector<vector<int>> g(h + 2, vector<int>(w + 2));
    for(int i = 1; i <= h; i++){
        for(int j = 1; j <= w; j++){
            cin >> g[i][j];
        }
    }

    while(t--){
        vector<vector<int>> nxt = g;
        for(int i = 1; i <= h; i++){
            for(int j = 1; j <= w; j++){
                int cnt = 0;
                rep(d,4){
                    int nx = i + dx[d];
                    int ny = j + dy[d];
                    if(g[nx][ny] == 0) cnt++;
                }
                nxt[i][j] = max(0, g[i][j] - cnt);
            }
        }
        g = nxt;
    }

    ll ans = 0;
    for(auto v : g){
        for(ll x : v) ans += x;
    }

    cout << ans << endl;
    
    return 0;
}