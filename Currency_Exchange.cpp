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
        int g1,s1,g2,s2;
        cin>>g1>>s1>>g2>>s2;

        int x=(g1-g2), y= (s1-s2);

        if(x==0 && y==0){
            cout<<"YES"<<endl;
            continue;
        }

        if(x>=0 && y<=0){
            while(x-1>=0 && x!=y){
                x--;
                y+=5;
            }

            if(x==y){
                cout<<"YES"<<endl;
            }
            else{
                cout<<"NO"<<endl;
            }

        }
        else{
            while(y-5>=0 && x!=y){
                y-=5;
                x++;
            }

            if(x==y){
                cout<<"YES"<<endl;
            }
            else{
                cout<<"NO"<<endl;
            }

        }

        
        
    }
}