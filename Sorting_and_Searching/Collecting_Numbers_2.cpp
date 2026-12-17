#include <bits/stdc++.h>
#define int long long
#define ll long long
#define endl "\n"
#define all(x) x.begin(), x.end()
#define vint vector<int>
#define pb push_back
using namespace std;

void solve(){
    int n,m;
    cin>>n>>m;
    vector<pair<int,int>>p;
    vint a;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        p.pb({x,i});
        a.pb(x);
    }
    sort(all(p));
    int ans=1;
    for(int i=1;i<n;i++){
        if(p[i].second < p[i-1].second) ans++;
    }
    while(m--){
        int l,r;
        cin>>l>>r;

        int x=a[l-1],y=a[r-1];
        set<pair<int,int>>s;
        if(x>1) s.insert({x-1,x});
        if(x<n) s.insert({x,x+1});
        if(y>1) s.insert({y-1,y});
        if(y<n) s.insert({y,y+1});

        for(auto [u,v]:s){
            ans-=(p[u-1].second > p[v-1].second);
        }

        swap(p[x-1].second,p[y-1].second);
        swap(a[l-1],a[r-1]);

        for(auto [u,v]:s){
            ans+=(p[u-1].second > p[v-1].second);
        }

        cout<<ans<<endl;
    }
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
        solve();
    return 0;
}