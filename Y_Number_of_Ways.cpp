#include <bits/stdc++.h>
using namespace std;
#define int long long
#define dbg(x) cout << #x << '=' << x << endl;

const int mod=1000000007;
const double pie=3.14159265358979323846;

int solve(int n,int m){
    if(n>m) return 0;
    if(n==m) return 1;
    return solve(n+1,m)+solve(n+2,m)+ solve(n+3,m);
}


signed main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
    int n,m; cin>>n>>m;
    cout<<solve(n,m)<<endl;
}