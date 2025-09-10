#include <bits/stdc++.h>
using namespace std;
#define int long long
#define dbg(x) cout << #x << '=' << x << endl;

const int mod=1000000007;
const double pie=3.14159265358979323846;

int solve(){
    int n,k; cin>>n>>k; vector<int>arr(n); int ans=INT_MAX;
    for(int i=0;i<n;i++) cin>>arr[i];

    int even=0;

    for(int i=0;i<n;i++){

        if(arr[i]%2==0) even++;
        if(arr[i]%k==0) return 0;
        ans=min(ans,k - (arr[i])%k);
    }

    if(k==4){
        if(even==0) ans=min(ans,2LL);
        else if(even==1) ans=min(ans,1LL);
        else ans=min(ans,0LL);
    }

    // if(k==4){
    //     int mini1=INT_MAX,mini2=INT_MAX,j=0;
    //     k=2;
    //     for(int i=0;i<n;i++){
    //         if(mini1>arr[i]%k){
    //             mini1=arr[i]%k;
    //             j=i;
    //         }

    //     }
    //     for(int i=0;i<n;i++){
    //         if(i==j) continue;
    //         if(mini2>arr[i]%k){
    //             mini2=arr[i]%k;
    //         }
            
    //     }
    //     ans=min(ans,mini1+mini2);
        
    // }

    return ans;
}

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin>>t;
    while(t--){
        cout<<solve()<<endl;
    }
    
}