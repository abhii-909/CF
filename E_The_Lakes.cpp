// DFS (will give stack overflow for large grid)

#include <bits/stdc++.h>
using namespace std;

#define int long long
#define mod ((int)1e9 + 7)

int n, m;
vector<vector<int>> grid;
vector<vector<bool>> vis;
 
int dfs(int i, int j) {
    if(i < 0 || j < 0 || i >= n || j >= m){
        return 0;
    }
    if(vis[i][j] || grid[i][j] == 0){
        return 0;
    }
    vis[i][j] = true;

    int sum = grid[i][j];

    //for 4 directions
    sum += dfs(i+1, j);
    sum += dfs(i-1, j);
    sum += dfs(i, j+1);
    sum += dfs(i, j-1);

    return sum;
}
 
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
 
    int t;
    cin >> t;
    while (t--){
        cin >> n >> m;

        grid.assign(n, vector<int>(m));
        vis.assign(n, vector<bool>(m, false));

        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                cin >> grid[i][j];
            }
        }

        int vol = 0;

        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                if(!vis[i][j] && grid[i][j] > 0){
                    vol = max(vol, dfs(i,j));
                }
            }
        }
        cout << vol << "\n";
    }
    return 0;
}




//_________________________________________________________________________________________

// BFS (better approach)

// #include <bits/stdc++.h>
// using namespace std;

// #define int long long

// int n, m;
// vector<vector<int>> grid;
// vector<vector<bool>> vis;

// int bfs(int i, int j) {
//     queue<pair<int,int>> q;
//     q.push({i,j});
//     vis[i][j] = true;

//     int sum = 0;

//     while(!q.empty()) {
//         auto [x, y] = q.front();
//         q.pop();

//         sum += grid[x][y];

//         int dx[4] = {1, -1, 0, 0};
//         int dy[4] = {0, 0, 1, -1};

//         for(int k = 0; k < 4; k++) {
//             int nx = x + dx[k];
//             int ny = y + dy[k];

//             if(nx >= 0 && ny >= 0 && nx < n && ny < m &&
//                !vis[nx][ny] && grid[nx][ny] > 0) {

//                 vis[nx][ny] = true;
//                 q.push({nx, ny});
//             }
//         }
//     }

//     return sum;
// }

// int32_t main() {
//     ios::sync_with_stdio(false);
//     cin.tie(0);

//     int t;
//     cin >> t;

//     while(t--) {
//         cin >> n >> m;

//         grid.assign(n, vector<int>(m));
//         vis.assign(n, vector<bool>(m, false));

//         for(int i = 0; i < n; i++) {
//             for(int j = 0; j < m; j++) {
//                 cin >> grid[i][j];
//             }
//         }

//         int vol = 0;

//         for(int i = 0; i < n; i++) {
//             for(int j = 0; j < m; j++) {
//                 if(!vis[i][j] && grid[i][j] > 0) {
//                     vol = max(vol, bfs(i, j));
//                 }
//             }
//         }

//         cout << vol << "\n";
//     }

//     return 0;
// }