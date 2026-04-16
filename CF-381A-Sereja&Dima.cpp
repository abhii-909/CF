#include <bits/stdc++.h>
using namespace std;

int main(){
    int sereja=0, dima=0, turn=0, n;

    cin >> n;
    vector<int> arr(n);

    for(int i = 0; i < n; i++) cin >> arr[i];

    int l = 0, r = n-1;
    while(l <= r){
        if(turn == 0){
            if(arr[l] > arr[r]){
                sereja += arr[l];
                l++;
            }else{
                sereja += arr[r];
                r--;
            }
            turn = 1;
        }
        else{
            if(arr[l] > arr[r]){
                dima += arr[l];
                l++;
            }else{
                dima += arr[r];
                r--;
            }
            turn = 0;
        }
    }
    cout << sereja << " " << dima << "\n";
    return 0;
}