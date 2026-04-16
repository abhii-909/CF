#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mod ((int)1e9 + 7)

int gcd(int a, int b){
    while(b){
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}
 
void solve() {
    int n; cin >> n;
    int g = 0;
    
    for(int i = 0; i < n; i++){
        int x;
        cin >> x;
        g = gcd(g, x);
    }

    int x = 2;
    while(gcd(g, x) != 1){
        x++;
    }
    cout << x << "\n";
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