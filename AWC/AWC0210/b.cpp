#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

int main(){
    
    int n;
    string s;
    cin >> n >> s;
    int ans = 0;
    for(char c : s){
        if(c == 'W') ans += 3;
        else ans = max(0, ans - 1);
    }
    cout << ans << endl;
    
    return 0;
}