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
        int n; cin>>n;

        if(n%2==0){
            cout<<n/2<<" "<<n/2<<endl;
            continue;
        } 

        int fir=1,sec=n-1;
        for(int i=2;i*i<=n;i++){
            if(n%i==0){
                fir=n/i;
                sec=n-fir;
                break;
            }
        }

        cout<<fir<<" "<<sec<<endl;
    }
}