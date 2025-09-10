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

int sum(vector<int>&arr,int i){
    if(arr.size()==i) return 0;
    return arr[i]+sum(arr,i+1);
}


signed main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
    int n; cin>>n; vector<int>arr(n);
    for(int i=0;i<n;i++) cin>>arr[i];

    double average = (double)sum(arr,0)/n;
    cout << fixed << setprecision(6) << average << endl;
}