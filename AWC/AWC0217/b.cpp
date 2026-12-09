#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

int main(){
    
    int h, w;
    cin >> h >> w;
    vector<string> s(h);
    rep(i,h) cin >> s[i];

    int ans = -1;
    rep(j,w){
        bool ok = true;
        rep(i,h){
            if(s[i][j] == '.') ok = false;
        }
        if(ok){
            ans = j + 1;
            break;
        }
    }

    cout << ans << endl;
    
    return 0;
}