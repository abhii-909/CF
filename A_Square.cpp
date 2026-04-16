#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mod ((int)1e9 + 7)
 
void solve() {
    set<int> s;
    for(int i = 0; i < 4; i++){
        int x;
        cin >> x;
        s.insert(x);
    }
    cout << (s.size() == 1 ? "YES\n" : "NO\n");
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