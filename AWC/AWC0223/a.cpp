#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

int main(){
    
    int n;
    cin >> n;
    string ans;
    rep(i,n){
        int a;
        cin >> a;
        if(a >= 70) ans += 'H';
        else if(a >= 30) ans += 'M';
        else ans += 'S';
    }

    cout << ans << endl;
    
    return 0;
}