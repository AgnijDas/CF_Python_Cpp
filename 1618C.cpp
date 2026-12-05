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
    vi l(n);
    rep(i,n) cin>>l[i];
    int c1=l[0];
    int c2=l[1];
    int c1_check=0;
    int c2_check=0;
    for(int i=2;i<n;i+=2){
        c1=gcd(c1,l[i]);
        if(i!=n-1) c2=gcd(c2,l[i+1]);
    }
    for(int i=0;i<n;i+=2){
        if(l[i]%c2==0) c2_check=1;
        if(i!=n-1 and l[i+1]%c1==0) c1_check=1;
        if(c1_check==1 and c2_check==1) break;
    }
    if(c1_check==0) cout<<c1<<"\n";
    else if(c2_check==0) cout<<c2<<"\n";
    else cout<<"0\n";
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