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
    int n,t;
    cin>>n>>t;
    vi a(n);
    rep(i,n) cin>>a[i];
    int x=0,y=0,sum=0,m=0;
    while(y<n){
        if(sum>t){
            sum-=a[x];
            x+=1;
        }
        else{
            sum+=a[y];
            if(sum<=t) m=max(m,y-x+1);
            y+=1;
        }
    }
    cout<<m;
}