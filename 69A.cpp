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
    int s1=0,s2=0,s3=0;
    rep(i,n){
        int x,y,z;
        cin>>x>>y>>z;
        s1+=x;
        s2+=y;
        s3+=z;
    }
    if(s1==0 and s2==0 and s3==0) cout<<"YES";
    else cout<<"NO";
}