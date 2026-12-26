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
    vi a(n);
    rep(i,n) cin>>a[i];
    sort(a.begin(),a.end());
    int i=0,j=n-1,unpaired=0;
    while(i<j){
        int c=a[i]+a[j];
        if(c==k){
            i+=1;
            j-=1;
        }
        else if(c<k){
            unpaired++;
            if(j-i==1) unpaired++;
            i+=1;
        }
        else{
            unpaired++;
            if(j-i==1) unpaired++;
            j-=1;
        }
    }
    cout<<(n-unpaired)/2<<"\n";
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