#include <bits/stdc++.h>
#define int long long
#define ll long long
#define endl "\n"
#define all(x) x.begin(), x.end()
#define vint vector<int>
#define pb push_back
using namespace std;

void solve(){
    int n;
    cin>>n;
    while(n--){
        int x,y;
        cin>>x>>y;
        
        if(x == y) cout<<((x*x)-(x-1))<<endl;
        else if(x>y){
            if(x%2 == 0) cout<<(((x*x)-(x-1))+abs(x-y))<<endl;
            else cout<<(((x*x)-(x-1))-abs(x-y))<<endl;
        }
        else{
            if(y%2 == 0) cout<<(((y*y)-(y-1))-abs(x-y))<<endl;
            else cout<<(((y*y)-(y-1))+abs(x-y))<<endl;
        }
    }
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    // int t;
    // cin>>t;
    // while(t--)
        solve();
    return 0;
}