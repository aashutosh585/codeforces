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

int kadane(vector<int> &a) {
    int best = LLONG_MIN;
    int cur = 0;
    for(auto x : a) {
        cur = max(x, cur + x);
        best = max(best, cur);
    }
    return best;
}


signed main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin>>t;
    while(t--){
        int n,k,mx=INT_MIN,idx=-1,val=0; cin>>n>>k;
        vector<int>arr(n),brr(n);
        for(int i=0;i<n;i++){
            cin>>arr[i];
            cin>>brr[i];
            // if(arr[i]+brr[i] > mx){
            //     mx = arr[i]+brr[i];
            //     idx = i;
            //     val=arr[i];
            // }
        }
        // if(k%2==0){
        //     arr[idx]=val;
        // }

        int v1=kadane(arr),v2=kadane(brr);

        if(k%2) cout<<v1<<endl;
        else cout<<min(v1,v2+v1)<<endl;
        
    }
}