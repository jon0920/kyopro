#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

int main(){
    
    int n;
    cin >> n;
    int ta = 0, ao = 0;
    rep(i,n){
        int a;
        cin >> a;
        if(a == 1) ta++;
        else ao++;
    }

    if(ta > ao) cout << "Takahashi" << endl;
    else if(ao > ta) cout << "Aoki" << endl;
    else cout << "Draw" << endl;
    
    return 0;
}