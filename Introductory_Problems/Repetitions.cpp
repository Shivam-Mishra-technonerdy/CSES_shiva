#include <bits/stdc++.h>
#define int long long
#define ll long long
#define endl "\n"
#define all(x) x.begin(), x.end()
#define vint vector<int>
#define pb push_back
using namespace std;

void solve(){
    string s;
    cin>>s;
    int ans=1;
    int curr=1;
    for(int i=1;i<s.size();i++){
        if(s[i] == s[i-1]) curr++;
        else curr=1;

        ans = max(ans,curr);
    }

    cout<<ans<<endl;
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
        solve();
    return 0;
}