#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

int main(){
    
    int n, d, l, r;
    cin >> n >> d >> l >> r;
    int cnt = 0;
    rep(i,n){
        int x, y;
        cin >> x >> y;

        if(x * l <= d * y && x * r >= d * y) cnt++;
    }
    cout << cnt << endl;
    
    return 0;
}