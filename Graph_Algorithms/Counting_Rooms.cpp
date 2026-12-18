/* DFS approach
#include <bits/stdc++.h>
#define int long long
#define ll long long
#define endl "\n"
#define all(x) x.begin(), x.end()
#define vint vector<int>
#define pb push_back
using namespace std;

void helper(int i,int j,int n,int m,vector<string>&v){
    if(i<0 || j<0 || i>=n || j>=m || v[i][j]=='#') return;

    v[i][j]='#';

    helper(i+1,j,n,m,v);
    helper(i-1,j,n,m,v);
    helper(i,j+1,n,m,v);
    helper(i,j-1,n,m,v);
}

void solve(){
    int n,m;
    cin>>n>>m;

    vector<string>v;
    for(int i=0;i<n;i++){
        string s;
        cin>>s;
        v.pb(s);
    }

    int ans=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(v[i][j]=='.'){
                ans++;
                helper(i,j,n,m,v);
            }
        }
    }

    cout<<ans<<endl;
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

        solve();
    return 0;
}

*/

/* BFS approach
#include <bits/stdc++.h>
#define int long long
#define ll long long
#define endl "\n"
#define all(x) x.begin(), x.end()
#define vint vector<int>
#define pb push_back
using namespace std;

int n, m;
vector<string> grid;
vector<vector<bool>> vis;

int dx[] = {-1, 1, 0, 0};
int dy[] = {0, 0, -1, 1};

bool isValid(int x, int y) {
    return x >= 0 && x < n &&
           y >= 0 && y < m &&
           grid[x][y] == '.' &&
           !vis[x][y];
}

void bfs(int sx, int sy) {
    queue<pair<int,int>> q;

    q.push({sx, sy});
    vis[sx][sy] = true;

    while (!q.empty()) {
        auto [x, y] = q.front();
        q.pop();

        for (int k = 0; k < 4; k++) {
            int nx = x + dx[k];
            int ny = y + dy[k];

            if (isValid(nx, ny)) {
                vis[nx][ny] = true;
                q.push({nx, ny});
            }
        }
    }
}

void solve(){
    cin>>n>>m;
    vis.assign(n, vector<bool>(m, false));

    for(int i=0;i<n;i++){
        string s;
        cin>>s;
        grid.pb(s);
    }
    int ans=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(grid[i][j]=='.' && !vis[i][j]){
                ans++;
                bfs(i,j);
            }
        }
    }
    cout<<ans<<endl;
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

        solve();
    return 0;
}
    */