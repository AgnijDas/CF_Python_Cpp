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
    vi a(n);
    rep(i,n) cin>>a[i];
    rep(i,n-1) a[i+1]+=a[i];
    int count=a[k-1];
    for(int i=k;i<n;i++) count+=a[i]-a[i-k];
    cout<<fixed<<setprecision(10);
    cout<<count*1.0/(n-k+1)<<"\n";
}