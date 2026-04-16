// #include <bits/stdc++.h>
// using namespace std;

// void solve() {
//     int n, a, b, c;
//     cin >> n >> a >> b >> c;

//     vector<int> cuts = {a, b, c};

//     // dp[i] = maximum number of pieces to make length i
//     vector<int> dp(n + 1, -1e9);

//     // base case
//     dp[0] = 0;

//     for (int i = 1; i <= n; i++) {
//         for (int cut : cuts) {
//             if (i - cut >= 0) {
//                 dp[i] = max(dp[i], 1 + dp[i - cut]);
//             }
//         }
//     }

//     cout << dp[n] << "\n";
// }

// int main() {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);

//     solve();
//     return 0;
// }

//********************************************************************************************
// Memoization

#include <bits/stdc++.h>
using namespace std;

vector<int> dp;
vector<int> coins;

int solve(int amount) {
    // base cases
    if (amount == 0) return 0;
    if (amount < 0) return -1e9; // invalid

    // memo check
    if (dp[amount] != -1) return dp[amount];

    int maxi = -1e9;

    for (int x : coins) {
        int ans = solve(amount - x);
        maxi = max(maxi, 1 + ans);
    }

    return dp[amount] = maxi;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, a, b, c;
    cin >> n >> a >> b >> c;

    coins = {a, b, c};
    dp.resize(n + 1, -1);

    cout << solve(n) << "\n";
    return 0;
}