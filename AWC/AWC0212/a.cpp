#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

int main(){
    
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    rep(i,n) cin >> a[i];
    int ans = 1;
    for(int i = 1; i < n; i++){
        if((a[0] * k) % a[i] == 0) ans++;
    }
    cout << ans << endl;
    
    return 0;
}