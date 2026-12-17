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
    vint a(n-1);
    for(auto &x:a) cin>>x;

    sort(all(a));
    for(int i=0;i<n-1;i++){
        if(a[i] != i+1){
            cout<<(a[i]-1)<<endl;
            return;
        }
    }
    cout<<n<<endl;
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
        solve();
    return 0;
}