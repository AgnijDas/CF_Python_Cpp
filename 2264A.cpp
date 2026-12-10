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
    int n;
    cin>>n;
    vi a(n),b;
    rep(i,n) cin>>a[i];
    int check=0;
    rep(i,n) if(a[i]!=i+1) b.pb(i);
    sort(b.begin(),b.end());
    int n1=b.size();
    rep(i,n1){
        if(a[b[i]]!=b[n1-1-i]+1 or a[b[n1-i-1]]!=b[i]+1){
            check=1;
            break;
        }
    }
    if(check==1) cout<<"NO\n";
    else cout<<"YES\n";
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