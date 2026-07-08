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

string solve(){
    int n; cin>>n; vector<int> a(n);
        for(int i=0;i<n;i++) cin>>a[i];

        unordered_map<int,int> freq;
        for(int i=0;i<n;i++) freq[a[i]]++;

        for(auto it:freq){
            if(it.second > 1) return "YES";
        }

        return "NO";
}


signed main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin>>t;
    while(t--){
        cout<<solve()<<endl;

    }
}