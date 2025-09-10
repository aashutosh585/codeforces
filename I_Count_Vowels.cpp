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

string a="aeiouAEIOU";

int count(string &s,int idx,int cnt){
    if(s.size()==idx) return cnt;
    for(int i=0;i<a.size();i++){
        if(s[idx]==a[i]){
            cnt++;
            break;
        }
    }
    return count(s,idx+1,cnt);
}




signed main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
        string s;
        getline(cin, s);
        cout<<count(s,0,0)<<endl;
        
   
}