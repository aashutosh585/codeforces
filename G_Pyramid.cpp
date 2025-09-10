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

void printStar(int n,int space,int star){
    if(n==0) return;
    printStar(n-1,space+1,star-2);
    for(int i=0;i<space;i++) cout<<" ";
    for(int i=0;i<star;i++) cout<<"*";
    cout<<endl;

}



signed main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
    int n;
    cin>>n;
    printStar(n,0,n*2-1);

}