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
    int n,x,a,y,b,k;
    cin>>n;
    vi l(n);
    rep(i,n) cin>>l[i];
    cin>>x>>a>>y>>b>>k;
    if(x<y) swap(a,b),swap(x,y);
    sort(l.begin(),l.end(),greater<>());
    int v=lcm(a,b);

    auto check=[&](int z){
        int c1=0,c2=0;
        int m=accumulate(l.begin(),l.begin()+z/v,0LL)*(x+y)/100;
        for(int i=z/v;i<n;i++){
            if(c1<z/a-z/v){
                m+=x*l[i]/100;
                c1++;
            }
            else if(c2<z/b-z/v){
                m+=y*l[i]/100;
                c2++;
            }
            else break;
        }
        return m>=k;
    };

    int l1=0,r=n,ans=-1;
    while(l1<=r){
        int m=l1+(r-l1)/2;
        if(check(m)){
            r=m-1;
            ans=m;
        }
        else l1=m+1;
    }
    cout<<ans<<"\n";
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