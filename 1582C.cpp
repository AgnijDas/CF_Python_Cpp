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
    char a=0,b=0;
    int k=0,count=0;
    rep(i,n/2){
        if(s[i]!=s[n-1-i]){
            a=s[i];
            b=s[n-1-i];
            k=i;
            break;
        }
    }
    if(a==0) cout<<"0\n";
    else{
        int check1=1,i=k+1,j=n-1-k;
        while(i<j){
            if(s[i]==s[j]){
                i+=1;
                j-=1;
            }
            else{
                if(s[i]==a){
                    count+=1;
                    i+=1;
                }
                else if(s[j]==a){
                    j-=1;
                    count+=1;
                }
                else{
                    check1=0;
                    count=n;
                    break;
                }
            }
        }
        int check2=1,count1=0;
        i=k,j=n-2-k;
        while(i<j){
            if(s[i]==s[j]){
                i+=1;
                j-=1;
            }
            else{
                if(s[i]==b){
                    count1+=1;
                    i+=1;
                }
                else if(s[j]==b){
                    j-=1;
                    count1+=1;
                }
                else{
                    check2=0;
                    count1=n;
                    break;
                }
            }
        }
        if(check1 or check2) cout<<min(count,count1)+1<<"\n";
        else cout<<"-1\n";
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