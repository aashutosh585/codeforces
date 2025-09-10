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
        int n; cin>>n;
        string s1; cin>>s1;
        int m; cin>>m;
        string s2; cin>>s2;
        string s; cin>>s;

        
        for(int i=0;i<s.size();i++){
            char ch =s2[i];
            if(s[i]=='D'){
                s1+=ch;
            }
            else{
                s1=ch+s1;
            }
           
        }

        cout<<s1<<endl;

    }
}
