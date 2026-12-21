#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

int main(){
    
    int n, q;
    cin >> n >> q;
    vector<int> l(n), r(n);
    rep(i,n) cin >> l[i] >> r[i];
    sort(l.begin(), l.end());
    sort(r.begin(), r.end());

    while(q--){
        int s, e;
        cin >> s >> e;
        int ans = upper_bound(r.begin(), r.end(), s) - r.begin();
        ans += l.end() - lower_bound(l.begin(), l.end(), e);

        cout << ans << endl;
    }
    
    return 0;
}