#include <bits/stdc++.h>
using namespace std;

int main(){
    long long t, n, a, b;
    int cnt;
    cin >> t;

    while(t--){
        vector<long long> ans;
        cin >> n;
        cnt = 0;
        a = 1;
        b = (a*10 + 1);

        while(b <= n){
            if(n%b == 0){
                ans.push_back(n/b);
                cnt++;
            }
            a = a*10;
            b = (a*10+1);
        }
        cout << cnt <<"\n";

        for(int i = cnt-1; i >= 0; i--){
            cout << ans[i] << " ";
        }
        if(cnt > 0) cout << "\n";
    }
}
