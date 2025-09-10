#include <bits/stdc++.h>
using namespace std;
#define int long long
#define dbg(x) cout << #x << '=' << x << endl;

const int mod=1000000007;
const double pie=3.14159265358979323846;


bool solve(int n,int sum){
    if(sum>n) return false;
    if(sum==n) return true;
    int take1 =solve(n,sum*10);
    int take2 =solve(n,sum*20);

    return take1 || take2;
}


signed main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t; cin>>t;
    while(t--){
        int n; cin>>n;

        if(solve(n,1)) cout<<"YES\n";
        else cout<<"NO\n";
    }
}