#include <bits/stdc++.h>
using namespace std;
#define int long long
#define dbg(x) cout << #x << '=' << x << endl;

const int mod=1000000007;
const double pie=3.14159265358979323846;

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin>>t;
    while(t--){

        int n; cin>>n; vector<int>arr(n),brr(n);
        for(int i=0;i<n;i++) cin>>arr[i];
        for(int i=0;i<n;i++) cin>>brr[i];

        unordered_map<int,int>mpp_a,mpp_b;

        int prev=arr[0],cnt=1;
        mpp_a[prev]=cnt;

        for(int i=1;i<n;i++){
            if(prev==arr[i]){
                cnt++;
            }
            else{
                mpp_a[prev]=max(mpp_a[prev],cnt);
                cnt=1;
                prev=arr[i];
            }
        }
        mpp_a[prev]=max(mpp_a[prev],cnt);

        prev=brr[0];
        cnt=1;
        mpp_b[prev]=cnt;

        for(int i=1;i<n;i++){
            if(prev==brr[i]){
                cnt++;
            }
            else{
                mpp_b[prev]=max(mpp_b[prev],cnt);
                cnt=1;
                prev=brr[i];
            }
        }
        mpp_b[prev]=max(mpp_b[prev],cnt);

        int ans=1;

        for(auto it:mpp_a){
            ans=max(ans,it.second+mpp_b[it.first]);
        }

        for(auto it:mpp_b){
            ans=max(ans,it.second+mpp_a[it.first]);
        }

        cout<<ans<<endl;




    }
}