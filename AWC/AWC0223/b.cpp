#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

int main(){
    
    int n, l, u;
    cin >> n >> l >> u;
    bool on = false;
    int ans = 0;
    rep(i,n){
        int t;
        cin >> t;
        if(t <= l && !on){
            ans++;
            on = true;
        } else if(t >= u) on = false;
    }

    cout << ans << endl;
    
    return 0;
}