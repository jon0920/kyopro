#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

int main(){
    
    string s, t, u;
    cin >> s >> t >> u;
    if(s.find(u[0]) != string::npos && t.find(u[1]) != string::npos) cout << "Yes" << endl;
    else cout << "No" << endl;
    
    return 0;
}