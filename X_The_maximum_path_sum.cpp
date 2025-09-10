#include <bits/stdc++.h>
using namespace std;
#define int long long
#define dbg(x) cout << #x << '=' << x << endl;

const int mod=1000000007;
const double pie=3.14159265358979323846;

const long long NEG_INF = -1e15;

int maxSum(vector<vector<int>> &arr,int i,int j){
    if(i>=arr.size() || j>=arr[0].size()) return NEG_INF;
    if(i==arr.size()-1 && j==arr[0].size()-1) return arr[i][j];

    int down = arr[i][j] +maxSum(arr,i+1,j);
    int right = arr[i][j] +maxSum(arr,i,j+1);
    return max(down,right);
}

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n,m; cin>>n>>m; vector<vector<int>>arr(n,vector<int>(m));
    for(int i=0;i<n;i++) for(int j=0;j<m;j++) cin>>arr[i][j];
    
    cout<<maxSum(arr,0,0);
}