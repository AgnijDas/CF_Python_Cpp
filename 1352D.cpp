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
    vi a(n);
    rep(i,n) cin>>a[i];
    vi p(n),s(n);
    p[0]=a[0];
    s[0]=a[n-1];
    rep(i,n-1) p[i+1]=p[i]+a[i+1];
    for(int i=n-2;i>=0;i--) s[n-1-i]=s[n-2-i]+a[i];
    //i stores the last index at which Alice ate
    int alice=a[0],bob=0,move=1,i=0,j=-1,a_l=a[0],b_l=0;
    while(i+j+2<n){
        if(move%2==0){
            move+=1;
            int idx=upper_bound(p.begin()+i+1,p.end()-j-1,p[i]+b_l)-p.begin();
            if (idx<n-1-j){
                alice=p[idx];
                a_l=alice-p[i];
                i=idx;
            }
            else{
                alice=p[idx-1];
                break;
            }
        }
        else{
            move+=1;
            int idx;
            if(j==-1) idx=upper_bound(s.begin()+j+1,s.end()-i-1,a_l)-s.begin();
            else idx=upper_bound(s.begin()+j+1,s.end()-i-1,s[j]+a_l)-s.begin();
            if (idx<n-1-i){
                bob=s[idx];
                if(b_l==0) b_l=bob;
                else b_l=bob-s[j];
                j=idx;
            }
            else{
                bob=s[idx-1];
                break;
            }
        }
    }
    cout<<move<<" "<<alice<<" "<<bob<<"\n";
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