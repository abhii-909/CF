#include <bits\stdc++.h>
#define ll long long
using namespace std;

int main(){
    int t; cin >> t;

    while(t--){
        ll n; cin >> n;
        vector<ll> a(n);
        for(auto &x : a) cin >> x;

        ll ops = INT_MAX;
        for(ll i = 0; i < n-1; i++){
            // check if current pair is sorted or not
            if(a[i] <= a[i+1]){
                ll diff = a[i+1] - a[i];  // difference
                ll minOps = (diff/2) + 1;
                ops = min(ops, minOps);
            }
            else{
                ops = 0;
            }
        }
        cout << ops << endl;
    }
    return 0;
}