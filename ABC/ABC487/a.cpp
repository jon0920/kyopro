#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

int main(){
    
    double a, b;
    cin >> a >> b;
    double I = 2.54;
    if(a * I > b){
        cout << "A" << endl;
    } else {
        cout << "B" << endl;
    }
    
    return 0;
}