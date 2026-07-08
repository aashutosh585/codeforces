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



int solve(vector<vector<int>>&arr,int idx,set<int>&s,int m,int ans){
    if(idx>=arr.size()) return 0;
    if(ans>=2) return ans;

    if(s.size()==m) return ans+=1;
    set<int>temp=s;
    for(auto it:arr[idx]){
        temp.insert(it);
    }
    if(temp.size()==m) return ans+=1;

    
    for(int j=idx+1;j<arr.size();j++){
        ans+=solve(arr,j,s,m,ans);
        if(ans>=2) break;
    }
    

    
    return ans;
}


signed main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin>>t;
    while(t--){
        int n,m; cin>>n>>m; 
        vector<vector<int>>arr(n);
        for(int i=0;i<n;i++){
            int x; cin>>x;
            arr[i].resize(x);
            for(int j=0;j<x;j++) cin>>arr[i][j];
        }

        set<int>s;
        
            for(int j=0;j<arr[0].size();j++){
                s.insert(arr[0][j]);
            }
        
        int ans=0;
        if(solve(arr,1,s,m,ans)>=2) cout<<"Yes"<<endl;
        else cout<<"No"<<endl;

    }
}