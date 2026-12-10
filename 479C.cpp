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
    vvi a(n,vi(2));
    rep(i,n) cin>>a[i][0]>>a[i][1];
    sort(a.begin(),a.end());
    int c=0;
    rep(i,n){
        if(a[i][1]>=c) c=a[i][1];
        else c=a[i][0];
    }
    cout<<c;
}