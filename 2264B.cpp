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
    int n,m;
    cin>>n>>m;
    vi a(n);
    rep(i,n) cin>>a[i];
    if(m==1){
        cout<<*max_element(a.begin(),a.end())<<"\n";
        return;
    }
    int sum=accumulate(a.begin(),a.begin()+m-1,0LL);
    priority_queue<int> max_heap(a.begin(),a.begin()+m-1);
    int m1=m*a[m-1]-sum;
    for(int i=m;i<n;i++){
        if(a[i-1]<max_heap.top()){
            sum=sum-max_heap.top()+a[i-1];
            max_heap.pop();
            max_heap.push(a[i-1]);
        }
        m1=max(m1,m*a[i]-sum);
    }
    cout<<m1<<"\n";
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