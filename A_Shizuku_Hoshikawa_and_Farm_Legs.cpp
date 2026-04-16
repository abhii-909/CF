#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mod ((int)1e9 + 7)
 
void solve() {
    int n;
    cin >> n;

    if(n%2 == 1){
        cout << 0 << "\n";
        return;
    }
    // 2choosay + 4guy = n
    // choosay + 2guy = n/2
    int x = n/2;
    int ans = x/2 + 1;
    cout << ans << "\n";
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