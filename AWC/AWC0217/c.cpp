#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

int main(){
    
    int n;
    cin >> n;
    ll cur = 0;
    ll mn = 0;
    rep(i,n){
        ll s;
        cin >> s;
        cur += s;
        mn = min(mn, cur);
    }

    cout << mn * -1 + 1 << endl;
    
    return 0;
}