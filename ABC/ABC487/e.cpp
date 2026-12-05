#include <bits/stdc++.h>
#include <atcoder/modint>
using namespace atcoder;
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

using mint = modint998244353;

int main(){
    
    ll a, b, k;
    cin >> a >> b >> k;

    if(a % 2 == 0 || a % 5 == 0){
        cout << -1 << endl;
        return 0;
    }

    ll La = 1;
    ll da = 10 % a;
    
    while(da != 1){
        La++;
        da *= 10;
        da %= a;
    }
    
    ll dig = -1;
    if(b % 2 == 0 || b % 5 == 0){
        dig = La * k;
    } else {
        ll Lb = 1;
        ll db = 10 % b;
        while(db != 1){
            Lb++;
            db *= 10;
            db %= b;
        }
        ll LCM = lcm(La, Lb);
        if(La == LCM){
            cout << -1 << endl;
            return 0;
        }
        ll cnt = LCM / La;
        ll p = (k - 1) / (cnt - 1);
        ll q = (k - 1) % (cnt - 1);

        dig = p * LCM + (q + 1) * La;
    }

    if(dig == -1){
        cout << -1 << endl;
    }

    mint ans = mint(10).pow(dig) - 1;
    cout << ans.val() << endl;
    
    return 0;
}