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
    vi l(n);
    rep(i,n) cin>>l[i];
    int a=0,b=0;
    int k=0;
    rep(i,n/2){
        if(l[i]!=l[n-1-i]){
            a=l[i];
            b=l[n-1-i];
            k=i;
            break;
        }
    }
    if(a==0 and b==0) cout<<"YES\n";
    else{
        int check=1,i=k,j=n-1-k;
        while(check and i<j){
            if(l[i]!=l[j]){
                if(l[i]==a) i+=1;
                else if(l[j]==a) j-=1;
                else check=0;
            }
            else{
                i+=1;
                j-=1;
            }
        }
        if(check==0){
            check=1,i=k,j=n-1-k;
            while(check and i<j){
                if(l[i]!=l[j]){
                    if(l[i]==b) i+=1;
                    else if(l[j]==b) j-=1;
                    else check=0;
                }
                else{
                    i+=1;
                    j-=1;
                }  
            }
        }
        if(check) cout<<"YES\n";
        else cout<<"NO\n";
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