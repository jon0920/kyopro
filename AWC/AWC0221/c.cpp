#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

int main(){
    
    int n, q;
    cin >> n >> q;
    set<int> st;
    for(int i = 1; i <= n; i++) st.insert(i);

    while(q--){
        int t;
        cin >> t;
        st.erase(t);
        if(!st.empty()){
            cout << *st.begin() - 1 << endl;
        } else {
            cout << n << endl;
        }
    }
    
    return 0;
}