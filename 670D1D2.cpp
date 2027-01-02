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
    int n,k;
    cin>>n>>k;
    vi a(n),b(n);
    rep(i,n) cin>>a[i];
    rep(i,n) cin>>b[i];

    auto check=[&] (int x){
        int req=0;
        rep(i,n){
            req+=max(x*a[i]-b[i],0LL);
            if(req>k) return false;
        }
        return true;
    };

    int l=0,r=2e9,ans=0;
    while(l<=r){
        int m=l+(r-l)/2;
        if(check(m)){
            ans=max(ans,m);
            l=m+1;
        }
        else r=m-1;
    }
    cout<<ans<<"\n";
}