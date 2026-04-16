#include <bits/stdc++.h>
using namespace std;
#define ll long long
 
void solve() {
    int n;
    cin >> n;
    vector <ll> v(n);
    for(auto &i: v) cin >> i;
    cout << *max_element(v.begin(), v.end()) <<endl;
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
 
    int t;
    cin >> t;
    while (t--) solve();
 
    return 0;
}