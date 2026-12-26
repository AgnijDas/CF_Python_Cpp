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
    int n,q;
    cin>>n>>q;
    vi a(n+1);
    set<pair<int,int>> s;
    rep(i,n){
        cin>>a[i+1];
        s.insert({a[i+1],i+1});
    }
    rep(i,q){
        int t;
        cin>>t;
        if(t==1){
            int p,v;
            cin>>p>>v;
            s.erase({a[p],p});
            a[p]=v;
            s.insert({a[p],p});
        }
        else{
            int x;
            cin>>x;
            auto min=*s.begin();
            auto max=*s.rbegin();
            if(x<min.first or x>max.first){
                cout<<-1<<"\n";
                continue;
            }
            int l=min.second,r=max.second;
            if(l>r) swap(l,r);
            bool inc=(a[l]<=a[r]);
            while(r-l>1){
                int mid=(l+r)/2;
                if(inc){
                    if(a[mid]<=x) l=mid;
                    else r=mid;
                }else{
                    if(a[mid]>=x) l=mid;
                    else r=mid;
                }
            }
            cout<<l<<"\n";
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