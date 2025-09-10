#include <bits/stdc++.h>
using namespace std;
#define int long long
#define dbg(x) cout << #x << '=' << x << endl;

const int mod=1000000007;
const double pie=3.14159265358979323846;


bool solve(vector<int> &arr,int x,int i,int sum){
    
    if(i==arr.size()) return x==sum;
    bool takeP= solve(arr,x,i+1,sum+arr[i]);
    bool takeN= solve(arr,x,i+1,sum-arr[i]);

    return takeP || takeN;    
}


signed main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
    int n,x; cin>>n>>x; vector<int>arr(n);
    for(int  i=0;i<n;i++) cin>>arr[i];

    if(solve(arr,x,1,arr[0])) cout<<"YES\n";
    else cout<<"NO\n";
}