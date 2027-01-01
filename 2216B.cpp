#include <bits/stdc++.h>
using namespace std;

#define int long long
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);
#define rep(i,n) for (int i=0; i<n;i++)
#define pb push_back
typedef vector<int> vi;
typedef vector<vi> vvi;

const int MOD = 1e9+7; // or 998244353

int mod_power(int a,int b,int mod=MOD) {
    int res=1%mod;
    a%=mod;
    if (a<0)a+=mod;
    while(b>0){
        if(b&1)res=static_cast<int>((__int128)res*a%mod);
        a=static_cast<int>((__int128)a*a%mod);
        b>>=1;
    }
    return res;
}

int power(int base,int exp) {
    int ans=1;
    while (exp>0){
        if (exp&1)ans*=base;
        base*=base;
        exp>>=1;
    }
    return ans;
}

void solve() {
    int t,h,u;
    cin>>t>>h>>u;
    if(t>=u){
        t=t-u;
        if(h>=t) cout<<u*4+t*5+(h-t)*3;
        else{
            int d=u*4+min(t-h,h)*7+(h-min(t-h,h))*5;
            if(t-2*h>=2) cout<<d+5+(t-2*h-2)*2;
            else if(t-2*h==1) cout<<d+3;
            else cout<<d;
        }
    }
    else cout<<t*4+(u-t+h)*3;
    cout<<"\n";
}

signed main() {
    fast_io
    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}