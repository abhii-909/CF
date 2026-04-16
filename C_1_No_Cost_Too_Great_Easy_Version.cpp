#include <bits/stdc++.h>
using namespace std;
#define int long long

const int MAXA = 200000 + 5;
int spf[MAXA]; // smallest prime factor

// Precompute SPF using sieve
void sieve() {
    for (int i = 2; i < MAXA; i++) {
        if (!spf[i]) {
            for (int j = i; j < MAXA; j += i)
                if (!spf[j]) spf[j] = i;
        }
    }
}

// Get prime factors using SPF
vector<int> get_primes(int x) {
    vector<int> primes;
    while (x > 1) {
        int p = spf[x];
        primes.push_back(p);
        while (x % p == 0) x /= p;
    }
    return primes;
}

int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    sieve();

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int &x : a) cin >> x;

        unordered_map<int, vector<int>> prime_to_costs;

        for (int i = 0; i < n; i++) {
            for (int d = 0; d <= 2; d++) {
                int val = a[i] + d;
                for (int p : get_primes(val)) {
                    prime_to_costs[p].push_back(d);
                }
            }
        }

        long long ans = LLONG_MAX;
        for (auto &[p, vec] : prime_to_costs) {
            if (vec.size() >= 2) {
                sort(vec.begin(), vec.end());
                ans = min(ans, (long long)vec[0] + vec[1]);
            }
        }

        cout << ans << "\n";
    }
}
