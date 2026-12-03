#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

int main(){
    
    int l, n;
    cin >> l >> n;
    set<int> st;
    rep(i,n){
        int t;
        cin >> t;
        if((t / l) % 2 == 0){
            st.insert(t % l);
        } else {
            st.insert(l - t % l);
        }
    }

    cout << st.size() << endl;
    
    return 0;
}