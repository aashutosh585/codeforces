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
        int n; cin>>n; vector<int>arr(n);
        unordered_map<int,int>mpp;
        for(int i=0;i<n;i++){ arr[i]=i+1; int x; cin>>x; mpp[x]++; } 

        bool f=false;
        for(auto it:mpp){
            if(it.second<2){ f=true; break; }
        }
        if(f){ cout<<-1<<endl; continue; }
        int p=0;

        for(auto it:mpp){
            int jt=it.second;
            rotate(arr.begin()+p,arr.begin()+p+jt-1,arr.begin()+p+jt);
            p+=jt;
        }
        for(auto it:arr) cout<<it<<" ";
        cout<<endl;

    }
}