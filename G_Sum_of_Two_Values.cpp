#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mod ((int)1e9 + 7)

void solve() {
    int n, x;
    cin >> n >> x;

    vector<int> a(n);
    for (int i = 0; i < n; i++)
        cin >> a[i];

    unordered_map<int,int> mp;

    for (int i = 0; i < n; i++) {
        int need = x - a[i];
        if (mp.count(need)) {
            cout << mp[need] << " " << i + 1 << "\n";
            return;
        }
        mp[a[i]] = i + 1;
    }

    cout << -1 << "\n";
}

int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int t = 1;
    while (t--)
        solve();

    return 0;
}
