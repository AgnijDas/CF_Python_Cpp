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

    int m,s;
    cin>>m>>s;
    string num="",num1="";
    if(s==0 and m==1) cout<<"0 0";
    else if(s<1 or s>9*m) cout<<"-1 -1";
    else{
        int m1=m,s1=s;
        while(m>0){
            if(s>=9){
                s-=9;
                num+="9";
            }
            else{
                num+=to_string(s)+string(m-1,'0');
                break;
            }
            m-=1;
        }
        while(m1>0){
            if(s1-1>=9){
                s1-=9;
                num1="9"+num1;
            }
            else{
                if(m1==1) num1=to_string(s1)+num1;
                else num1="1"+string(m1-2,'0')+to_string(s1-1)+num1;
                break;
            }
            m1-=1;
        }
    }
    cout<<num1+" "+num;
}

signed main() {
    fast_io
    int t=1;
    while(t--){
        solve();
    }
    return 0;
}