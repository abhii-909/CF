#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mod ((int)1e9 + 7)
 
void solve() {
    int n; cin >> n;
    string s, t;
    cin >> s >> t;

    sort(s.begin(), s.end());
    sort(t.begin(), t.end());

    cout << (s == t ? "YES\n" : "NO\n");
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