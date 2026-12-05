#include <bits/stdc++.h>
#include <atcoder/modint>
using namespace atcoder;
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

using mint = modint1000000007;

int main(){
    
    int n, k;
    cin >> n >> k;

    vector<mint> g(k + 1);
    for(int i = 1; i <= k; i++){
        g[i] = mint(k / i).pow(n);
    }

    vector<mint> f(k + 1);
    for(int i = k; i >= 1; i--){
        mint diff = 0;
        int x = 2 * i;
        while(x <= k){
            diff += f[x];
            x += i;
        }
        f[i] = g[i] - diff;
    }

    mint ans = 0;
    for(int i = 1; i <= k; i++){
        ans += mint(i) * f[i];
    }

    cout << ans.val() << endl;
    
    return 0;
}