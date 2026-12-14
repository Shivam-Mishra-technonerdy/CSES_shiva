#include <bits/stdc++.h>
#define ll long long
#define endl "\n"
#define all(x) x.begin(), x.end()
#define vint vector<int>
#define pb push_back
using namespace std;
const int mod = 1e9+7;

void solve(){
    int n,x;
    cin>>n>>x;
    vint a(n);
    for(auto &x:a) cin>>x;

    sort(all(a));

    vint dp(x+1,0);
    dp[0]=1;
    for(int i=1;i<=x;i++){
        for(auto &c:a){
            if(i-c >=0) dp[i] = (dp[i]+dp[i-c])%mod;
            else break;
        }
    }

    cout<<dp[x]<<endl;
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