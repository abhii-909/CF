#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int t; cin >> t;
    while(t--){
        ll x, y, z;
        cin >> x >> y >> z;

        if ((x & y & ~z) || (x & z & ~y) || (y & z & ~x)){
            cout << "NO\n";
        }else{
            cout << "YES\n";
        }
    }
}