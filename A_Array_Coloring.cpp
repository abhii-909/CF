#include <bits/stdc++.h>
#define ll long long 
using namespace std;

int main(){
    int t; cin >> t;

    while(t--){
        ll n; cin >> n;
        vector<ll> a(n);
        for(auto &i : a) cin >> i;

        ll odd = 0;
        for(auto &x : a){
            if(x % 2 == 1) odd++;
        }
        if(odd % 2 == 1) cout << "NO\n";
        else cout << "YES\n";
    }
    return 0;
}