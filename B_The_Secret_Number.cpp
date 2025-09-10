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
        int n; 
        cin>>n;

        vector<int> ans;
        int p = 10;

        for(int k=1; k<=18; k++){
            int d = p + 1;   
            if(n % d == 0){
                ans.push_back(n / d);
            }
            if(p > 1e18/10) break; 
            p *= 10;
        }

        if(ans.empty()){
            cout << 0 << "\n";
        } else {
            sort(ans.begin(), ans.end());
            cout << ans.size() << "\n";
            for(auto x : ans) cout << x << " ";
            cout << "\n";
        }
    }
}
