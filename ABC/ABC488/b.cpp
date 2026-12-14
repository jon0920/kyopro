#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

int main(){
    
    string s;
    cin >> s;
    string t;
    vector<bool> used(26);
    for(char c : s){
        if(used[c - 'a']) continue;
        used[c - 'a'] = true;
        t += c;
    }

    cout << t << endl;
    
    return 0;
}