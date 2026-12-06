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
    vint a(n);
    for(auto &x:a) cin>>x;
    int sum=accumulate(all(a),0LL);
    vector<vector<bool>>dp(n+1,vector<bool>(sum+1));
    for(int i=0;i<=n;i++){
        for(int j=0;j<=sum;j++){
            if(i==0) dp[i][j]=false;
            if(j==0) dp[i][j]=true;
        }
    }

    for(int i=1;i<=n;i++){
        for(int j=1;j<=sum;j++){
            if(a[i-1]<=j){
                dp[i][j] = dp[i-1][j-a[i-1]] || dp[i-1][j];
            }
            else dp[i][j]=dp[i-1][j];
        }
    }

    a.clear();
    for(int i=1;i<=sum;i++){
        if(dp[n][i]) a.pb(i);
    }
    cout<<a.size()<<endl;
    for(auto &x:a) cout<<x<<" ";
    cout<<endl;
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