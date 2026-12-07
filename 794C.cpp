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
    string a,b;
    cin>>a>>b;
    sort(a.begin(),a.end());
    sort(b.begin(),b.end(),greater<>());
    vector<char> l(a.size());
    int igor_best=0, oleg_best=0, oleg_worst=a.size()/2-1;
    int igor_worst;
    if(a.size()%2==1) igor_worst=a.size()/2;
    else igor_worst=a.size()/2-1;
    int i=0,j=a.size()-1;
    int count=0;
    while(count<a.size()){
        if(a[igor_best]>=b[oleg_best]){
            l[j]=a[igor_worst];
            j-=1;
            igor_worst-=1;
        }
        else{
            l[i]=a[igor_best];
            i+=1;
            igor_best+=1;
        }
        count+=1;
        if(count==a.size()) break;
        if(b[oleg_best]<=a[igor_best]){
            l[j]=b[oleg_worst];
            j-=1;
            oleg_worst-=1;
        }
        else{
            l[i]=b[oleg_best];
            i+=1;
            oleg_best+=1;
        }
        count+=1;
    }
    rep(i,a.size()) cout<<l[i];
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