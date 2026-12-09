#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

int main(){
    
    ll a, b;
    cin >> a >> b;
    ll ans = (b - (a * 2) + 2) / 3;

    cout << max(0LL, ans) << endl;
    
    return 0;
}