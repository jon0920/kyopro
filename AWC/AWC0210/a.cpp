#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

int main(){
    
    int n, k;
    cin >> n >> k;
    string s;
    cin >> s;
    int cnt = 0;
    for(char c : s) if(c == '7') cnt++;

    cout << (cnt >= k ? "Yes" : "No") << endl;
    
    return 0;
}