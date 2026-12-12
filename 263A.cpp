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
    int ind;
    rep(i,25){
        int x;
        cin>>x;
        if(x==1){
            ind=i;
            break;
        }
    }
    cout<<(abs(ind/5-2) + abs(ind%5-2));
}