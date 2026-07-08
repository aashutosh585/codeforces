#include <bits/stdc++.h>
using namespace std;
#define int long long
#define dbg(x) cout << #x << '=' << x << endl;



signed main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
    int n,m; cin>>n>>m;
    if(n%(m+1)==0) cout<<"Bob\n";
    else cout<<"Alice\n";
}