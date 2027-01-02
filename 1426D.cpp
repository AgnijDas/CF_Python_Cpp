#include<bits/stdc++.h>
using namespace std;
#define int long long
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);
#define rep(i,n) for (int i=0;i<n;i++)
#define pb push_back 
typedef vector<int> vi;
typedef vector<vi> vvi;

signed main()
{   fast_io
    int n;
    cin>>n;
    vi a(n+1);
    rep(i,n) cin>>a[i+1];
    rep(i,n) a[i+1]+=a[i];
    map<int, int> mp;
    int ans=0;
    rep(i,n+1){
        if(mp.count(a[i])!=0){
            ans++;
            mp.clear();
            mp[a[i-1]]++;
        }
        mp[a[i]]++;
    }
    cout<<ans<<"\n";
}