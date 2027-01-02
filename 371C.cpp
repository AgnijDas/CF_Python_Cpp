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
    string s;
    cin>>s;
    int a=count(s.begin(),s.end(),'B');
    int b=count(s.begin(),s.end(),'S');
    int c=count(s.begin(),s.end(),'C');
    int b1,b2,b3,d1,d2,d3,money;
    cin>>b1>>b2>>b3>>d1>>d2>>d3>>money;

    auto check=[&](int x){
        int cost=max(0LL,x*a-b1)*d1 + max(0LL,x*b-b2)*d2 + max(0LL,x*c-b3)*d3;
        return money>=cost;
    };

    int l=0,r=1e13,ans=0;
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