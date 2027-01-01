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

bool check(vi &a, int k, int mex){
    if(mex==0) return true;
    vi b(mex);
    int count=0,timer=1,seen=0;
    rep(i,a.size()){
        if(a[i]<mex and b[a[i]]!=timer){
            b[a[i]]=timer;
            seen+=1;
        }
        if(seen==mex){
            seen=0;
            count+=1;
            timer+=1;
        }
    }
    return count>=k;
}

void solve() {
    int n,k;
    cin>>n>>k;
    vi a(n);
    rep(i,n) cin>>a[i];
    int l=0,r=n/k+1,ans=0;
    while(l<=r){
        int m=l+(r-l)/2;
        if(check(a,k,m)){
            ans=m;
            l=m+1;
        }
        else r=m-1;
    }
    cout<<ans<<"\n";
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