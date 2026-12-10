#include<bits/stdc++.h>
using namespace std;
#define int long long
#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);
#define rep(i,n) for (int i=0;i<n;i++)
#define pb push_back 
typedef vector<int> vi;
typedef vector<vi> vvi;

signed main()
{   fast_io
    string s;
    cin>>s;
    int open=0,close=0;
    rep(i,s.size()){
        if(s[i]=='(') open+=1;
        else if(close+1<=open) close+=1;
    }
    cout<<close*2;
}