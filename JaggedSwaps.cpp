#include <bits/stdc++.h>
using namespace std;

int main(){
    int t; cin >> t;
    while(t--){
        int n; cin >> n;

        vector<int> a(n);
        for(int i = 0; i < n; i++){
            cin >> a[i];
        }

        bool flag = true;
        while(flag){
            flag = false;
            for(int i = 1; i < n-1; i++){          // 2 to n-1
                if(a[i-1] < a[i] && a[i] > a[i+1]){
                    swap(a[i], a[i+1]);
                    flag = true;
                }
            }
        }
        bool sorted = true;
        for(int i = 0; i < n-1; i++){
            if(a[i] > a[i+1]) sorted = false;
        }
        cout << (sorted ? "Yes\n" : "No\n");
    }
}