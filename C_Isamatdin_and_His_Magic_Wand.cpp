#include <bits/stdc++.h>
using namespace std;
#define int long long
 
void solve() {
    int n; cin >> n;
    vector<int> v(n);
    bool even = false, odd = false;

    for(int i = 0; i < n; i++){
        cin >> v[i];

        if(v[i] & 1){
            odd = true;
        }else{
            even = true;
        }
    }
    if(even && odd){
        sort(v.begin(), v.end());
    }
    for(int i = 0; i < n; i++){
        cout << v[i] << " ";
    }
    cout << "\n";
}
 
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
 
    int t;
    cin >> t;
    while (t--) 
    solve();
 
    return 0;
}