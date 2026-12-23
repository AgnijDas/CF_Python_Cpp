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
    vi a(n);
    rep(i,n) cin>>a[i];
    int ans=0,count=0;
    rep(i,n){
        if(a[i]==1) count+=1;
        else ans+=count;
    }
    cout<<ans<<"\n";
}