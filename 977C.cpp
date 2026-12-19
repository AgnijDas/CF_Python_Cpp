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
    sort(a.begin(),a.end());
    if(k==0){
        if(a[0]==1) cout<<"-1\n";
        else cout<<a[0]-1<<"\n";
    }
    else if(k==n) cout<<a.back()<<"\n";
    else if(k<n){
        if(a[k]==a[k-1]) cout<<"-1\n";
        else cout<<a[k-1]<<"\n";
    }
}