#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

int main(){
    
    int x, y, z, k;
    cin >> x >> y >> z >> k;
    vector<ll> a(x), b(y), c(z);
    rep(i,x) cin >> a[i];
    rep(i,y) cin >> b[i];
    rep(i,z) cin >> c[i];

    sort(a.rbegin(), a.rend());
    sort(b.rbegin(), b.rend());
    sort(c.rbegin(), c.rend());

    priority_queue<pair<ll,tuple<int,int,int>>> pq;
    pq.push({a[0] + b[0] + c[0], {0, 0, 0}});
    set<tuple<int,int,int>> seen;
    seen.insert({0, 0, 0});

    rep(i,k){
        cout << pq.top().first << endl;
        auto [_, ids] = pq.top(); pq.pop();
        auto [ix, iy, iz] = ids;

        if(ix + 1 < x && !seen.count({ix + 1, iy, iz})){
            pq.push({a[ix + 1] + b[iy] + c[iz], {ix + 1, iy, iz}});
            seen.insert({ix + 1, iy, iz});
        }
        if(iy + 1 < y && !seen.count({ix, iy + 1, iz})){
            pq.push({a[ix] + b[iy + 1] + c[iz], {ix, iy + 1, iz}});
            seen.insert({ix, iy + 1, iz});
        }
        if(iz + 1 < z && !seen.count({ix, iy, iz + 1})){
            pq.push({a[ix] + b[iy] + c[iz + 1], {ix, iy, iz + 1}});
            seen.insert({ix, iy, iz + 1});
        }
    }
    
    return 0;
}