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
    int n,k,a,b;
    cin>>n>>k>>a>>b;
    vvi l(n,vi(2));
    rep(i,n) cin>>l[i][0]>>l[i][1];
    int c=abs(l[a-1][0]-l[b-1][0])+abs(l[b-1][1]-l[a-1][1]);
    int c1=4e18;
    int c2=4e18;
    rep(i,k){
        c1=min((abs(l[i][0]-l[b-1][0])+abs(l[i][1]-l[b-1][1])),c1);
        c2=min((abs(l[i][0]-l[a-1][0])+abs(l[i][1]-l[a-1][1])),c2);
    }
    cout<<min(c,(c1+c2))<<"\n";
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