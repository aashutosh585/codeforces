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




signed main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin>>t;
    while(t--){
        int n,k; cin>>n>>k; vector<pair<int,int>>arr(n),ans;
        for(int i=0;i<n;i++) {cin>>arr[i].first; arr[i].second=i+1;}

        for(int i=0;i<n;i++){ arr[i].first=arr[i].first%k; if(arr[i].first==0) arr[i].first+=k; }

        sort(arr.begin(),arr.end(),[](pair<int,int>&a,pair<int,int>&b){
            if(a.first==b.first) return a.second<b.second;
            return a.first > b.first;
        });

        for(int i=0;i<n;i++){
            cout<<arr[i].second<<" ";
        }
        cout<<endl;
    }
}