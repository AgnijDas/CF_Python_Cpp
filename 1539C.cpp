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
    int n,k,x;
    cin>>n>>k>>x;
    vi l(n),gap;
    rep(i,n) cin>>l[i];
    sort(l.begin(),l.end());
    int count=1;
    int low=l[0],high=l[0];
    for(int i=1;i<n;i++){
        if(l[i]>high){
            if(l[i]-high>x){
                count+=1;
                gap.pb(l[i]-high);
                high=l[i];
                low=l[i];
            }
            else if(l[i]-high<=x) high=l[i];
        }
    }
    sort(gap.begin(),gap.end());
    int i=0;
    while(k>0 and count>1 and i<gap.size()){
        if(gap[i]<=2*x){
            count-=1;
            k-=1;
        }
        else{
            int a=(gap[i]-1)/x;
            if(k>=a){
                k-=a;
                count-=1;
            }
            else break;
        }
        i++;
    }
    cout<<count;
}

signed main() {
    fast_io
    int t=1;
    //cin>>t;
    while(t--){
        solve();
    }
    return 0;
}