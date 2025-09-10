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

void print(int idx,vector<int>&arr){
    if(idx>=arr.size()) return;
    print(idx+2,arr);
    cout << arr[idx] << " ";
}


signed main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
   
        int n;
        cin>>n;
        vector<int>arr(n);
        for(int i=0;i<n;i++) cin>>arr[i];

        print(0,arr);
        cout<<endl;

}