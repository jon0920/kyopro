#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

int main(){
    
    int n, k, x;
    cin >> n >> k >> x;
    priority_queue<int> pq;
    rep(i,n){
        int a;
        cin >> a;
        if(a >= x) pq.push(a);
    }

    if(pq.size() < k){
        cout << -1 << endl;
    } else {
        string ans;
        while(k--){
            ans += to_string(pq.top());
            pq.pop();
        }
        cout << ans << endl;
    }
    
    return 0;
}