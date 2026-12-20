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
    int n=s.size();
    vector<char> a(n);
    a[0]=s[0];
    for(int i=1;i<n;i++){
        if(s[i]!=a[i-1]) a[i]=s[i];
        else{
            if('a'!=a[i-1] and (i!=n-1 and 'a'!=s[i+1])) a[i]='a';
            else if('b'!=a[i-1] and (i!=n-1 and 'b'!=s[i+1])) a[i]='b';
            else a[i]='c';
        }
    }
    rep(i,n) cout<<a[i];
    cout<<"\n";
}