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
    if(n==3 || n==2){
        cout<<"NO SOLUTION"<<endl;
    }
    else{
        vint a(n,0);
        int idx=1;
        for(int i=1;i<n;i+=2){
            a[i] = idx++;
        }
        for(int i=0;i<n;i+=2){
            a[i] = idx++;
        }
        for(auto &x:a){
            cout<<x<<" ";
        }
        cout<<endl;
    }
    
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
        solve();
    return 0;
}