#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int t; cin >> t;
    
    while(t--){
        ll n; cin >> n; // len of b

        vector<ll> b(n), a;
        for(ll i = 0; i < n; i++) cin >> b[i];

        //pehla element humesha fill karenge
        a.push_back(b[0]);

        // ab conditions
        for(int i = 1; i < n; i++){

            //if it satisfies the condition directly put it in
            if(b[i-1] > b[i]){
                a.push_back(b[i]);
                a.push_back(b[i]); // to ensure a[i-1] <= a[i]
            }else{ 
                a.push_back(b[i]);
            }
        }
        cout<<(ll)a.size()<<endl;
        for(ll i = 0 ; i < (ll)a.size() ; i++){
            cout<<a[i]<<" ";
        }
        cout<<endl;
    }
    return 0;
}