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
    vi a(k),gap(k);
    rep(i,k) cin>>a[i];
    sort(a.begin(),a.end());
    if(k==1) cout<<2<<"\n";
    else if(k==n) cout<<n<<"\n";
    else{
        gap[0]=n+a.front()-a.back()-1;
        rep(i,k-1) gap[i+1]=a[i+1]-a[i]-1;
        sort(gap.begin(),gap.end(),greater<>());
        int c=0,count=0;
        rep(i,k){
            if (gap[i]-2*c>=3){
                count+=2*c+1;
                c+=2;
            }
            else if(gap[i]-2*c==2){
                count+=2*c+1;
                c+=1;
            }
            else if(gap[i]-2*c==1){
                count+=2*c;
                c+=1;
            }
            else count+=gap[i];
        }
        cout<<count+k<<"\n";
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