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
        int x;
        vector<pair<int, int>>A(n), B(n), C(n);

        for(int i=0; i<n; i++){
            cin>>x;
            A[i]={x, i};
        }
        for(int i=0; i<n; i++){
            cin>>x;
            B[i]={x, i};
        }
        for(int i=0; i<n; i++){
            cin>>x;
            C[i]={x, i};
        }

        sort(A.rbegin(), A.rend());
        sort(B.rbegin(), B.rend());
        sort(C.rbegin(), C.rend());

        int ans=0;

        for(int i=0;i<3;i++){
            for(int j=0;j<3;j++){
                for(int k=0;k<n;k++){
                    int a=A[i].second;
                    int b=B[j].second;  
                    int c=C[k].second;

                    if(a!=b && b!=c && c!=a){
                        ans=max(ans, A[i].first+B[j].first+C[k].first);
                    }
                }
            }
        }
        cout<<ans<<endl;

    }
}
