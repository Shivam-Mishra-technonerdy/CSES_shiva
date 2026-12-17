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
    int ans=0;
    for(int i=1;i<n;i++){
        if(a[i] < a[i-1]){
            ans+=abs(a[i]-a[i-1]);
            a[i]+=abs(a[i]-a[i-1]);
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