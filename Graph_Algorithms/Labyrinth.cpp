// BFS approach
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
vector<vector<pair<int,int>>> vis;

int dx[] = {-1, 1, 0, 0};
int dy[] = {0, 0, -1, 1};

bool isValid(int x, int y) {
    return x >= 0 && x < n &&
           y >= 0 && y < m &&
           (grid[x][y] == '.' || grid[x][y] == 'B') &&
           vis[x][y].first == -1;
}

void bfs(int sx, int sy) {
    queue<pair<int,int>> q;

    q.push({sx, sy});
    vis[sx][sy] = {0,0};
    int x1=-1,x2=-1;

    while (!q.empty()) {
        auto [x, y] = q.front();
        q.pop();
        bool isD=false;

        for (int k = 0; k < 4; k++) {
            int nx = x + dx[k];
            int ny = y + dy[k];

            if (isValid(nx, ny)) {
                vis[nx][ny] = {x,y};
                if(grid[nx][ny]=='B'){
                    x1 = nx;
                    x2 = ny;
                    isD=true;
                    break;
                }
                q.push({nx, ny});
            }
        }
        if(isD) break;
    }

    if(x1==-1) cout<<"NO"<<endl;
    else{
        string s="";
        while(grid[x1][x2] !='A'){
            int x = vis[x1][x2].first;
            int y = vis[x1][x2].second;

            if(x<x1 && y==x2) s+='D';
            else if(x>x1 && y==x2) s+='U';
            else if(x==x1 && y<x2) s+='R';
            else s+='L';

            x1=x; x2=y;
        }

        reverse(all(s));
        cout<<"YES"<<endl;
        cout<<s.size()<<endl;
        cout<<s<<endl;
    }
}

void solve(){
    cin>>n>>m;
    vis.assign(n, vector<pair<int,int>>(m, {-1,-1}));

    for(int i=0;i<n;i++){
        string s;
        cin>>s;
        grid.pb(s);
    }

    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(grid[i][j]=='A'){
                bfs(i,j);
                break;
            }
        }
    }
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
        solve();
    return 0;
}