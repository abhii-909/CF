#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mod ((int)1e9 + 7)

void solve() {
    int n, l, r;
    cin >> n >> l >> r;

    vector<int> a(n);
    for (int i = 0; i < n; i++)
        cin >> a[i];

    sort(a.begin(), a.end());

    int ans = 0;

    for (int i = 0; i < n; i++) {
        int low = l - a[i];
        int high = r - a[i];

        int left = lower_bound(a.begin() + i + 1, a.end(), low) - a.begin();
        int right = upper_bound(a.begin() + i + 1, a.end(), high) - a.begin() - 1;

        if (left <= right)
            ans += (right - left + 1);
    }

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


// #include <bits/stdc++.h>
// using namespace std;
// #define int long long
// #define mod ((int)1e9 + 7)

// void solve() {
//     int n, l, r;
//     cin >> n >> l >> r;

//     vector<int> a(n);
//     for (int i = 0; i < n; i++) cin >> a[i];

//     int ans = 0;
//     for (int i = 0; i < n; i++) {

//         for (int j = i + 1; j < n; j++) {

//             int sum = a[i] + a[j];
//             if (sum >= l && sum <= r) ans++;
//         }
//     }
//     cout << ans << "\n";
// }

// int32_t main() {
//     ios::sync_with_stdio(false);
//     cin.tie(0);

//     int t;
//     cin >> t;
//     while (t--)
//         solve();

//     return 0;
// }
