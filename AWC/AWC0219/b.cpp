#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

int main(){
    
    int n;
    cin >> n;
    int cur = 1;
    int ans = 0;
    rep(i,n){
        int a;
        cin >> a;
        if(cur != a){
            if(cur + a == 7) ans += 2;
            else ans++;
        }
        cur = a;
    }

    cout << ans << endl;
    
    return 0;
}