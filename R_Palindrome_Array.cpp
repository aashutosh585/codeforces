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

bool pali(vector<int> &arr,int i,int j){
    if(i>=j) return true;
    if(arr[i]!=arr[j]) return false;
    return pali(arr,i+1,j-1);

}


signed main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n; cin>>n; vector<int>arr(n);
    for(int i=0;i<n;i++) cin>>arr[i];

    if(pali(arr,0,n-1)) cout<<"YES"<<endl;
    else cout<<"NO"<<endl;

}