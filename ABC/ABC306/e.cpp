#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

int main(){
    
    int n, k, q;
    cin >> n >> k >> q;
    vector<int> a(n);
    multiset<int> high, low;
    rep(i,k) high.insert(0);
    for(int i = k; i < n; i++) low.insert(0);

    ll ans = 0;
    while(q--){
        int x, y;
        cin >> x >> y;
        x--;
        if(high.count(a[x])){
            ans -= a[x];
            high.erase(high.find(a[x]));
            high.insert(y);
            ans += y;
        } else {
            low.erase(low.find(a[x]));
            low.insert(y);
        }

        if(n != k && *high.begin() < *low.rbegin()){
            ll a = *high.begin(), b = *low.rbegin();
            ans += b - a;
            high.insert(b);
            low.insert(a);
            high.erase(high.find(a));
            low.erase(low.find(b));
        }
        a[x] = y;

        cout << ans << endl;
    }
    
    return 0;
}