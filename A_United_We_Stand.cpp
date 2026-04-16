#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
    int t; cin >> t;

    while(t--){
        ll n; cin >> n;

        vector<ll> a(n), b, c; 
        for(ll i = 0; i < n; i++) cin >> a[i];

        //max element in a
        ll mx = *max_element(a.begin(), a.end());
        
        //distribute elements into b & c
        for(ll i = 0; i < n; i++){
            if(a[i] != mx){
                b.push_back(a[i]);
            }else{
                c.push_back(a[i]);
            }
        }

        // Check if array b is empty, meaning all elements were the same
        if(b.size() == 0){
            cout << -1 << endl;
        }else{
            cout << b.size() << " " << c.size() << endl;

            //elements of b
            for(auto it : b) cout << it << " ";
            cout << endl;
            //elements of c
            for(auto it : c) cout << it << " ";
            cout << endl;
        }
    }
    return 0;
}