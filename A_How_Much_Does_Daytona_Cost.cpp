#include <bits/stdc++.h>

using namespace std;

int main(){
    int t; cin >> t;
    while(t--){
        int n, k; 
        cin >> n >> k;

        vector<int> a(n);
        for(int i = 0; i < n; i++){
            cin >> a[i];
        }

        bool found = false;
        for(int i = 0; i < n; i++){
            if(a[i] == k){
                found = true;
                break;
            }
        }

        cout << (found ? "Yes\n" : "No\n");
    }
}