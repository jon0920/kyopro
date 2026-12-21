#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

int main(){
    
    int n, m;
    cin >> n >> m;
    set<pair<int,int>> st;
    rep(i,m){
        int a, b;
        cin >> a >> b;
        if(a > b) swap(a, b);
        st.insert({a, b});
    }

    cout << st.size() << endl;
    
    return 0;
}