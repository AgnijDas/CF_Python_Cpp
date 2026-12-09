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
    int n,m;
    cin>>n>>m;
    vi l(m);
    rep(i,n){
        int x;
        cin>>x;
        l[x%m]+=1;
    }
    int count=0;
    if(l[0]>=1) count+=1;
    for(int i=1;i<=m/2;i++){
        if(l[i]==0 and l[m-i]==0) continue;
        if(i==m/2 and (m&1)==0){
            count+=1;
            break;
        }
        int x=abs(l[i]-l[m-i]);
        if(x<=1) count+=1;
        else count+=x;
    }
    cout<<count<<"\n";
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