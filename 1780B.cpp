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

vector<int> factors(int n){
    vi b;
    for(int i=2;i*i<=n;i++){
        if(n%i==0){
            b.pb(i);
            if(i*i!=n) b.pb(n/i);
        }
    }
    sort(b.begin(),b.end(),greater<>());
    return b;
}

void solve() {
    int n;
    cin>>n;
    vi a(n);
    rep(i,n) cin>>a[i];
    int ans=1,sum=0,s=accumulate(a.begin(),a.end(),0LL);
    rep(i,n-1){
        sum+=a[i];
        ans=max(ans,gcd(sum,s-sum));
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