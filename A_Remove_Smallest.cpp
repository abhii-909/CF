#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mod ((int)1e9 + 7)

void solve() {
    int n;
    cin >> n;

    vector<int> a(n);
    for (int i = 0; i < n; i++)
        cin >> a[i];

    if (n == 1) {
        cout << "YES\n";
        return;
    }

    sort(a.begin(), a.end());

    for (int i = 1; i < n; i++) {
        if (a[i] - a[i - 1] > 1) {
            cout << "NO\n";
            return;
        }
    }

    cout << "YES\n";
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
