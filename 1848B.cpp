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
    int n,k;
    cin>>n>>k;
    vvi c(k,vi(3,-1));
    vi l(n);
    rep(i,n) cin>>l[i];
    //0 for last index, 1 for largest, 2 for 2nd largest
    rep(i,n){
        int a=l[i]-1;
        int b=i-c[a][0]-1;
        if(b>c[a][1]){
            c[a][2]=c[a][1];
            c[a][1]=b;
        }
        else if(b>c[a][2]) c[a][2]=b;
        c[a][0]=i;
    }
    int m=INT_MAX;
    rep(i,n){
        int a=l[i]-1;
        int b=n-1-c[a][0];
        if(b>c[a][1]){
            c[a][2]=c[a][1];
            c[a][1]=b;
        }
        else if(b>c[a][2]) c[a][2]=b;
        c[a][0]=i;
        if(c[a][0]!=-1) m=min(m,max(c[a][1]/2,c[a][2]));
    }
    cout<<m<<"\n";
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