#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

const int INF = 1e9 + 10;

int main(){
    
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<pair<int,int>> lr(n);
        map<int,vector<int>> mp;
        set<int> st = {INF};
        rep(i,n){
            int l, r;
            cin >> l >> r;
            lr[i] = {l, r};
            mp[l].push_back(r);
            st.insert(l);
        }
        
        int cur = *st.begin();
        priority_queue<int, vector<int>, greater<int>> pq;
        bool ok = true;
        while(cur <= 1e9){
            for(int x : mp[cur]){
                pq.push(x);
            }
            int r = pq.top(); pq.pop();
            if(r < cur){
                ok = false;
                break;
            }
            if(pq.empty()){
                cur = *st.lower_bound(cur + 1);
            } else {
                if(pq.top() <= cur){
                    ok = false;
                    break;
                }
                cur++;
            }
        }
        
        if(!pq.empty()) ok = false;

        cout << (ok ? "Yes" : "No") << endl;
    }
    
    return 0;
}