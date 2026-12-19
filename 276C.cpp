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
    int n,q;
    cin>>n>>q;
    vi a(n+1),b(n);
    rep(i,n) cin>>b[i];
    sort(b.begin(),b.end());
    rep(i,q){
        int l,r;
        cin>>l>>r;
        a[l-1]+=1;
        a[r]-=1;
    }

    rep(i,n-1) a[i+1]+=a[i];
    sort(a.begin(),a.end());
    int ans=0;
    rep(i,n) ans+=a[i+1]*b[i];
    cout<<ans<<"\n";

}