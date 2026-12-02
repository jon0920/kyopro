#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

int main(){
    
    int n;
    cin >> n;
    vector<int> a(n);
    rep(i,n) cin >> a[i];
    
    ll ans = 0;
    for(int i = 1; i < n; i++){
        if(a[i] <= a[i - 1]){
            ans += a[i] + 86400 - a[i - 1];
        } else {
            ans += a[i] - a[i - 1];
        }
    }

    cout << ans << endl;
    
    return 0;
}