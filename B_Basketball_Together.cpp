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

    int N,D; cin>>N>>D; vector<int>arr(N);
    for(auto &x:arr) cin>>x;

    sort(arr.begin(),arr.end(), greater<int>());

    int j=0,cnt=0,m=N;
    while(j<N){
        int power =arr[j];
        int needed = (D/power)+1;


        if(needed+j<=N){
            cnt++;
            j+=needed;
        }
        else break;
    }

    cout<<cnt<<endl;


}