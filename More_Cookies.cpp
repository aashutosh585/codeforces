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
        int n,c;
        cin>>n>>c;

        bool f=0;
        unordered_map<int,int>mp;

        vector<int>arr(n);
        for(int i=0;i<n;i++){
            cin>>arr[i];
            if(arr[i] < c) {
                f=1;
            }
            mp[arr[i]]++;

        }


        if(f && mp.find(c)==mp.end()){
            cout<<0<<endl;
            continue;
        }

        sort(arr.begin(), arr.end());
int cnt=0;
        if(arr[0]>c){
            cnt+=arr[0]-c;
            c=arr[0];
        }
int i=0;
        while(mp.find(c+i)!=mp.end()){
            cnt++;
            i++;
        }


        cout<<cnt<<endl;
    }
}