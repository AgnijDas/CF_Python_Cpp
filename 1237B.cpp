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
    vi a(n),b(n);
    rep(i,n) cin>>a[i];
    rep(i,n) cin>>b[i];
    vi c(n,-1);
    int i=0,j=0,ans=0;
    while(i<n and j<n){
        if(a[i]!=b[j]){
            if(c[a[i]-1]==1) i+=1;
            else{
                c[b[j]-1]=1;
                ans+=1;
                j+=1;
            }
        }
        else{
            c[a[i]-1]=1;
            i+=1;
            j+=1;
        }
    }
    cout<<ans<<"\n";
}