#include <bits/stdc++.h>
using namespace std;


vector<vector<bool>> vis;
int rows, cols;
bool flag=false;
// Direction arrays for Up, Down, Left, Right
int dr[4] = {-1, 1, 0, 0};
int dc[4] = {0, 0, -1, 1};
void bfs(int startR, int startC, vector<vector<char>>& grid) {
    queue<pair<pair<int,int>, pair<int,int>>> q;

    q.push({{startR, startC}, {-1,-1}});
    vis[startR][startC] = true;

    while (!q.empty()) {
        auto [pos, parent] = q.front();
        q.pop();

        auto [r, c] = pos;
        auto [pr, pc] = parent;

        for (int i = 0; i < 4; i++) {
            int nr = r + dr[i];
            int nc = c + dc[i];

            if (nr >= 0 && nr < rows && nc >= 0 && nc < cols
                && grid[nr][nc] == grid[r][c]) {

                if (!vis[nr][nc]) {
                    vis[nr][nc] = true;
                    q.push({{nr, nc}, {r, c}});
                }
                else if (make_pair(nr, nc) != make_pair(pr, pc)) {
                    flag = true;
                }
            }
        }
    }
}

int main() {

    int n, m;
    cin >> n >> m;
    rows=n;
    cols=m;
    vector<vector<char>>arr(n,vector<char>(m));
    for(auto &x:arr){
        for(auto &y:x){
            cin>>y;
        }
    }


    vis.assign(n,vector<bool>(m,false));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(vis[i][j]==false){
                bfs(i,j,arr);
            }
        }
    }
   if(flag==true){
    cout<<"Yes"<<endl;
   }else{
    cout<<"No"<<endl;
   }

    return 0;
}