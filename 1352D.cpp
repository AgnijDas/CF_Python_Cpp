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
    int l=0,r=n-1;
    int alice=0,bob=0,last_eat=0,moves = 0;
    while (l<=r){
        int cur = 0;
        if (moves%2==0){
            while(l<=r && cur<=last_eat) {
                cur+=a[l++];
            }
            alice+=cur;
        } else{ 
            while (l<=r && cur<=last_eat) {
                cur+=a[r--];
            }
            bob+=cur;
        }
        last_eat=cur;
        moves++;
    }
    cout<<moves<<" "<<alice<<" "<<bob<<"\n";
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