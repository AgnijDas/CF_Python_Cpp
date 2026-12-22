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
    vi a(n);
    rep(i,n) cin>>a[i];
    int s=accumulate(a.begin(),a.end(),0LL);
    int i=1,check=0,b=a[0],c=a[0];
    if(b<=0){
        check=1;
        b=0;
    }
    while(i<n){
        b+=a[i];
        c=max(b,c);
        if(b<=0){
            check=1;
            b=0;
        }
        if(c==s and i!=n-1) check=1;
        i++;
    }
    if(check==0 and s==c) c=max(c-a.front(),c-a.back());
    if(s>c) cout<<"YES";
    else cout<<"NO";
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