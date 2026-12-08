#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

int main(){
    
    int h, w;
    cin >> h >> w;
    int ans = 0;
    rep(i,h){
        string s;
        cin >> s;
        int a = 0, b = 0;
        for(char c : s){
            if(c == 'B') a++;
            else if(c == 'W') b++;
        }
        if(a > b) ans++;
    }

    cout << ans << endl;
    
    return 0;
}