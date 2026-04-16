#include <bits/stdc++.h>
using namespace std;

int main(){
    int t; cin >> t;
    while(t--){
        int n, m;
        cin >> n >> m;
        string x, s;
        cin >> x >> s;

        int ans = -1;
        string temp = x;
        
        for(int i = 0; i <= 10; i++){
            if(temp.find(s) != -1){
                ans  = i;
                break;
            }
            temp += temp;
        }
        cout << ans << "\n";
    }
    return 0;
}