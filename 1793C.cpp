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
    int i=0,j=n-1,check=0,c_min=1,c_max=n;
    while(i<j){
        if(l[i]==c_min){
            i+=1;
            c_min+=1;
        }
        else if(l[j]==c_min){
            j-=1;
            c_min+=1;
        }
        else if(l[i]==c_max){
            i+=1;
            c_max-=1;
        }
        else if(l[j]==c_max){
            j-=1;
            c_max-=1;
        }
        else{
            check=1;
            break;
        }
    }
    if(check==0) cout<<"-1\n";
    else cout<<i+1<<" "<<j+1<<"\n";
    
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