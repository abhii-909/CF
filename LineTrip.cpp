#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(){
    int t;          // no. of testcases
    cin >> t;

    while(t--){
        int n, x;    // no. of gas stations & destination point
        cin >> n >> x;

        int prev = 0, maxGap = 0;

        for(int i = 0; i < n; i++){
            int currStation;
            cin >> currStation;

            maxGap = max(maxGap, (currStation - prev));    // distance between two stations
            prev = currStation;
        }
        maxGap = max(maxGap, 2 * (x - prev));   // distance of the round trip
        cout << maxGap << '\n';

        
    }
}