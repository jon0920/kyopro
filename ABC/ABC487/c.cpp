#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

int dx[] = {-1, 1, 0, 0};
int dy[] = {0, 0, -1, 1};
const int INF = 1e9;

int main(){
    
    int n;
    cin >> n;
    vector<vector<int>> a(n, vector<int>(n));
    rep(i,n) rep(j,n) cin >> a[i][j];

    vector<vector<pair<int,int>>> dist(n, vector<pair<int,int>>(n, {INF, INF}));
    dist[0][0] = {1, -1};
    queue<tuple<int,int,int>> que;
    que.push({0, 0, 0});

    while(!que.empty()){
        auto [x, y, p] = que.front(); que.pop();
        rep(d,4){
            int nx = x + dx[d];
            int ny = y + dy[d];
            if(nx < 0 || nx >= n || ny < 0 || ny >= n) continue;

            if(p == 0){
                if(dist[nx][ny].second != INF) continue;
                if(a[x][y] <= a[nx][ny]) continue;

                dist[nx][ny].second = dist[x][y].first + 1;
                que.push({nx, ny, 1});
            } else {
                if(dist[nx][ny].first != INF) continue;
                if(a[x][y] >= a[nx][ny]) continue;

                dist[nx][ny].first = dist[x][y].second + 1;
                que.push({nx, ny, 0});
            }
        }
    }

    if(dist[n - 1][n - 1] == make_pair(INF,INF)){
        cout << -1 << endl;
        return 0;
    }
    cout << min(dist[n - 1][n - 1].first, dist[n - 1][n - 1].second) << endl;
    
    return 0;
}