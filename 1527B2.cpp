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
    string s;
    cin>>s;
    int z=0,mis=0;
    rep(i,n) if(s[i]=='0') z+=1;
    rep(i,n/2) if(s[i]!=s[n-1-i]) mis+=1;
    if(mis==0){
        if(z==0) cout<<"DRAW\n";
        else if(z%2==0 or z==1) cout<<"BOB\n";
        else cout<<"ALICE\n";
    }
    else{
        if(z==2 and mis==1) cout<<"DRAW\n";
        else cout<<"ALICE\n";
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