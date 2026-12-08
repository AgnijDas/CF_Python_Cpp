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
    string a,b;
    vi prefix(n);
    cin>>a>>b;
    prefix[0]=a[0]-'0';
    rep(i,n-1) prefix[i+1]=prefix[i]+(a[i+1]-'0');
    int j=n-1,flip=0,check=0;
    while(j>=0){
        if((flip==0 and a[j]!=b[j])or(flip==1 and a[j]==b[j])){
            if(((j+1)&1)==0 and prefix[j]==(j+1)/2) flip=flip^1;
            else{
                check=1;
                break;
            }
        }
        j-=1;
    }
    if(check==0) cout<<"YES\n";
    else cout<<"NO\n";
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