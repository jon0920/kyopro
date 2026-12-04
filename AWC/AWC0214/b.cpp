#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

int main(){
    
    int n, m;
    cin >> n >> m;
    set<int> st;
    rep(i,m){
        int a;
        cin >> a;
        a--;
        st.insert(a / 2);
    }
    cout << st.size() << endl;
    
    return 0;
}