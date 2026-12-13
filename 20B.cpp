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
    cout<<fixed<<setprecision(10);
    int a,b,c;
    cin>>a>>b>>c;
    int D=b*b-4*a*c;
    if(D<0) cout<<0;
    else if(a==0 and b!=0) cout<<1<<"\n"<<-c*1.0/b;
    else if(a==0 and b==0){
        if(c==0) cout<<-1;
        else cout<<0;
    }
    else if(D==0) cout<<1<<"\n"<<-b*1.0/(2*a);
    else{
        cout<<2<<"\n";
        long double r1=(-b-sqrtl(D))/(2*a);
        long double r2=(-b+sqrtl(D))/(2*a);
        cout<<min(r1,r2)<<"\n"<<max(r1,r2);
    } 
}

signed main() {
    fast_io
    int t=1;
    while(t--){
        solve();
    }
    return 0;
}