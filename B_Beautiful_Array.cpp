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
        // dbg(t);
        int n,k,b,s; cin>>n>>k>>b>>s;

        int x=s/k;

        if(x<b){ cout<<-1<<endl; continue; }

        vector<int> v(n,0);
        v[0]=b*k;
        s-=b*k;
        for(int i=1;i<n && s>k-1 ;i++){
            v[i]=k-1, s-=(k-1);
        }

        // cout<<"Start"<<endl;

        // for(int i=0;i<n;i++){
        //     cout<<v[i]<<" ";
        // }
        // cout<<endl;


        if(s>=0 && (v[0]+s)/k == b){
            v[0]+=s;
            for(int i=0;i<n;i++){
                cout<<v[i]<<" ";
            }
            cout<<endl;
        }
        else{ cout<<-1<<endl; }

    }
}