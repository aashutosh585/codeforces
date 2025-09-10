#include <bits/stdc++.h>
using namespace std;
#define int long long
#define dbg(x) cout << #x << '=' << x << endl;

const int mod=1000000007;
const double pie=3.14159265358979323846;


int mpow(int a,int n){
    int ans=1;
    a%=mod;
    while(n > 0){
      if(n &1){
        ans=(ans*a)%mod;
      }
      a=(a*a)%mod;
      n>>=1;
    }
    return ans%mod;
}

void sumi(vector<vector<int>> &arr, vector<vector<int>> &brr,int i,int n){
      if(i==n) return ;

      for(int j=0;j<arr[i].size();j++){
        cout<<arr[i][j]+brr[i][j]<<" ";
      }
      cout<<endl;
      sumi(arr,brr,i+1,n);
}


signed main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
    int n,m; cin>>n>>m; vector<vector<int>>arr(n,vector<int>(m)), brr(n,vector<int>(m));
    for(int i=0;i<n;i++) for(int j=0;j<m;j++) cin>>arr[i][j];
    for(int i=0;i<n;i++) for(int j=0;j<m;j++) cin>>brr[i][j];

    sumi(arr,brr,0,n);
}
