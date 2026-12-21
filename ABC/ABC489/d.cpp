#include <bits/stdc++.h>
#include <atcoder/scc>
using namespace atcoder;
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

int main(){
    
    int n;
    cin >> n;
    scc_graph G(n);
    rep(i,n){
        int a;
        cin >> a;
        a--;
        G.add_edge(a, i);
    }

    auto SCC = G.scc();
    int sz = SCC.size();

    int ans = 0;
    for(auto v : SCC){
        if(v.size() != 1) ans += v.size();
    }
    cout << ans << endl;
    
    return 0;
}