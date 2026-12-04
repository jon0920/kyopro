#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep(i,n) for(int i = 0; i < (n); i++)

int main(){
    
    int n;
    string s;
    cin >> n >> s;
    for(char c : s){
        if(c == 'A') cout << "Alpha" << " ";
        else if(c == 'B') cout << "Bravo" << " ";
        else cout << "Charlie" " ";
    }
    cout << endl;
    
    return 0;
}