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
    int s=accumulate(a.begin(),a.end(),0LL);
    if(s<k) cout<<"-1\n";
    else if(s==k) cout<<"0\n";
    else{
        int j=0;
        rep(i,n){
            j+=a[i];
            if(j==k){
                j=i;
                break;
            }
        }
        int i=0,c=j+1,d=c;
        for(int m=j+1;m<n;m++){
            if(a[m]==0) d+=1;
            else{
                if(a[i]==1) i+=1;
                else{
                    int idx=find(a.begin()+i,a.begin()+m,1)-a.begin();
                    d=d-(idx-i);
                    i=idx+1;
                }
            }
            c=max(c,d);
        }
        cout<<(n-c)<<"\n";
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