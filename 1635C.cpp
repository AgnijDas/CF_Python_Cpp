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
    if(a[n-1]<a[n-2]) cout<<"-1\n";
    else if(a[n-1]<0 and a[n-2]<0){
        bool check=false;
        rep(i,n-1){
            if(a[i]>a[i+1]){
                check=true;
                break;
            }
        }
        if(check==false) cout<<"0\n";
        else cout<<"-1\n";
    }
    else{
        cout<<n-2<<"\n";
        rep(i,n-2) cout<<i+1<<" "<<n-1<<" "<<n<<"\n";
    }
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