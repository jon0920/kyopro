#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

int main(){
    
    int a, s;
    cin >> a >> s;

    if(s >= 80) cout << 0 << endl;
    else if(s >= 60) cout << a / 2 << endl;
    else cout << a << endl;
    
    return 0;
}