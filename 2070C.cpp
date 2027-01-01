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

bool check(string& s, vi& a, int k, int m){

    vi pen;
    int current=0,pen_red=0;
    rep(i,s.size()){
        if(s[i]=='B') current=max(current,a[i]);
        else if(current>0){
            pen_red=max(pen_red,a[i]);
            if(pen_red>m){
                pen.pb(current);
                current=0;
                pen_red=0;
            }
        } 
    }
    if(current>0) pen.pb(current);
    if(pen.size()<=k) return true;
    sort(pen.begin(),pen.end(),greater<>());
    return pen[k]<=m;
}

void solve() {
    int n,k;
    cin>>n>>k;
    string s;
    cin>>s;
    vi a(n);
    rep(i,n) cin>>a[i];
    int ans=0;
    rep(i,n) if(s[i]=='B') ans=max(ans,a[i]);
    int l=0,r=ans;
    while(l<=r){
        int m=l+(r-l)/2;
        if(check(s,a,k,m)){
            ans=min(ans,m);
            r=m-1;
        }
        else l=m+1;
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