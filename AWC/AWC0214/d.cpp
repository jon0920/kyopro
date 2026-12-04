#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

int main(){
    
    int n, d;
    cin >> n >> d;
    vector<string> row(n);
    vector<string> col(d, string(n, '0'));
    rep(i,n){
        cin >> row[i];
        rep(j,d){
            col[j][i] = row[i][j];
        }
    }

    string t = string(d, '1');
    string r = string(n, '1');

    vector<bool> cr(n), cc(d);
    int cnt_r = 0, cnt_c = 0;
    rep(i,n){
        if(row[i] == t){
            cnt_r++;
            cr[i] = true;
        }
    }

    rep(i,d){
        if(col[i] == r){
            cnt_c++;
            cc[i] = true;
        }
    }

    bool ok = true;
    rep(i,n) if(!cr[i]) ok = false;
    if(ok){
        cout << min(cnt_r, cnt_c) << endl;
        return 0;
    }

    rep(i,n){
        rep(j,d){
            if(row[i][j] == '1' && (!cr[i] && !cc[j])){
                cout << -1 << endl;
                return 0;
            }
        }
    }

    cout << cnt_r + cnt_c << endl;
    
    return 0;
}