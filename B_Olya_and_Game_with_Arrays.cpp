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
        int n; 
        cin>>n; 
        vector<vector<int>> arr(n); 

        int ans=0,firMini=LLONG_MAX,secMini=LLONG_MAX;
        for(int i=0;i<n;i++){
            int m; 
            cin>>m; 
            arr[i] = vector<int>(m); 
            for(int j=0;j<m;j++) {
                cin>>arr[i][j];
                
                
            }
            sort(arr[i].begin(),arr[i].end());
            firMini=min(firMini,arr[i][0]);
            secMini=min(secMini,arr[i][1]);
            ans+=arr[i][1];
        }     

        cout<<ans-secMini + firMini<<endl;




 
        // for(int i=0;i<n;i++){
        //     for(int j=0;j<arr[i].size();j++){
        //         cout<<arr[i][j]<<" ";
        //     }   
        //     cout<<"\n"; 
        // }
    }
    return 0;
}