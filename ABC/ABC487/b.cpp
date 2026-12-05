#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

int main(){
    
    int a, b;
    cin >> a >> b;
    if(a * 2 <= b){
        cout << -1 << endl;
        return 0;
    }

    double sum = 0.0;
    int cnt = 0;
    double x = a;
    while(sum < b){
        sum += x;
        x /= 2.0;
        cnt++;
    }
    cout << cnt << endl;
    
    return 0;
}