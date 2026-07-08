#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main(){
    // Optimize standard I/O operations for speed
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin >> t;
    while(t--){
        int n; 
        cin >> n;
        vector<int> a(n);

        for(int i=0;i<n;i++) cin>>a[i];
        long long ans=1e18;
        if(n<=2) {
            cout<< ans <<endl;
            continue;
        }

        
    }
    return 0;
}