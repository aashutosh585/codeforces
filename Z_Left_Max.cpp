#include <bits/stdc++.h>
using namespace std;
#define int long long
#define dbg(x) cout << #x << '=' << x << endl;

const int mod=1000000007;
const double pie=3.14159265358979323846;


void print(vector<int> &arr, int i){
    if(i==arr.size()) return;
    if(i==0)
    cout<<arr[i]<<" ";
    else{

        arr[i]=max(arr[i],arr[i-1]);
        cout<<arr[i]<<" ";
    }
    print(arr,i+1);
}


signed main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
    int n; cin>>n; vector<int>arr(n);
    for(int i=0;i<n;i++) cin>>arr[i];

    print(arr,0);
}