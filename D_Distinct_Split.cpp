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
      
        int n; cin>>n; string s;
        cin>>s;

        vector<int>suff(n),pref(n);
        set<char>st;
        for(int i=0;i<n-1;i++){
            st.insert(s[i]);
            pref[i]=st.size();
        }
        st.clear();
        for(int i=n-1;i>0;i--){
            st.insert(s[i]);
            suff[i]=st.size();
        }
        st.clear();

        int ans=0;
        for(int i=0;i<n-1;i++){
            ans=max(ans,suff[i+1]+pref[i]);
        }

        cout<<ans<<endl;

    }
}