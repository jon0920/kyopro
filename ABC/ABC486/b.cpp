#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

int main(){
    
    int n, m;
    cin >> n >> m;
    vector<bool> cand(100);
    rep(i,n){
        int a;
        cin >> a;
        cand[a - 1] = true;
    }

    rep(i,m){
        int x, y;
        cin >> x >> y;
        x--, y--;
        cand[x] = false;
        cand[y] = true;
    }

    rep(i,100){
        if(cand[i]) cout << i + 1 << " ";
    }
    cout << endl;
    
    return 0;
}