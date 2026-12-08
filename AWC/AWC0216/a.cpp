#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

int main(){
    
    int n, x, y;
    cin >> n >> x >> y;
    int ans = 0;
    rep(i,n){
        int a, b;
        cin >> a >> b;
        if(a <= x && b <= y) ans++;
    }
    cout << ans << endl;
    
    return 0;
}