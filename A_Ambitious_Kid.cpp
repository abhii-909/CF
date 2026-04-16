#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int n; cin >> n;
    vector<ll> a(n);
    
    for(int i = 0; i < n; i++){
        cin >> a[i];
    }

    int minChange = INT_MAX;

    for(int i = 0; i < n; i++){
        int changes = abs(a[i]);        // |-5| -> 5 i.e the total operations for one element
        minChange = min(minChange, changes);
    }

    cout << minChange << endl;
    return 0;
}