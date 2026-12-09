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
    string s;
    cin>>n>>s;
    string c="";
    for(char a='a';a<='z';a++){
        if(!s.contains(a)){
            cout<<a<<"\n";
            return;
        }
    }
    for(char b='a';b<='z';b++){
        for(char a='a';a<='z';a++){
            string d={b,a};
            if(!s.contains(d)){
                cout<<d<<"\n";
                return;
            }
        }
    }
    for(char c='a';c<='z';c++){
        for(char b='a';b<='z';b++){
            for(char a='a';a<='z';a++){
                string d={c,b,a};
                if(!s.contains(d)){
                    cout<<d<<"\n";
                    return;
                }
            }
        }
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