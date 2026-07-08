#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin>>t;
    while(t--){
        int n, a; 
        cin>>n>>a; 
        vector<int> arr(n);
        for(int i=0;i<n;i++) cin>>arr[i];

        int m1 = INT_MAX, m2 = INT_MIN;
        int cnt = 0, l1 = 0, l2 = 0;

        for(int i = 0; i < n; i++){
            if(arr[i] == a){
                cnt++;
            }
            else if(arr[i] < a){
                m1 = min(m1, arr[i]); 
                l1++;
            }
            else{
                m2 = max(m2, arr[i]); 
                l2++;
            }
        }

        if(cnt == n){
            cout << 0 << "\n";
        }
        else if(l1 >= l2){
           
            cout << a - 1 << "\n";
        }
        else{
           
            cout << a + 1 << "\n";
        }
    }
}
