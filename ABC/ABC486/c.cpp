#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

int main(){
    
    int n, k;
    string s;
    cin >> n >> k >> s;

    int cnt = 0;
    rep(i,n){
        if(s[i] == 'o'){
            cnt++;
            int cur = i;
            while(cur < n && s[cur] == 'o'){
                s[cur] = 'x';
                cur += k;
            }
        }
    }

    cout << cnt << endl;
    
    return 0;
}