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
        string s;
        cin>>s;
        vector<int>arr(26,0);

        int n = s.size();
        if(n<3){
            cout<<s<<endl;
            continue;
        }
       
        for(int i=0;i<n;i++){
            arr[s[i]-'A']++;
        }

        string ans="";
        int a= 'T'-'A',b='N'-'A',c='F'-'A';
        ans += string(arr[a], (char)('T'));
        arr[a]=0;
        ans += string(arr[b], (char)('N'));
        ans += string(arr[c], (char)('F'));
        arr[b]=0;
        arr[c]=0;
        

        for(int i=0;i<26;i++){
            ans += string(arr[i], (char)('A' + i));
        }

        cout<<ans<<endl;
    }
}