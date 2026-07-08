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

string add1(string a){
    int n = a.size();
    string res = a;
    int carry = 1;
    for(int i = n-1; i >= 0; i--){
        int sum = (res[i]-'0') + carry;
        if(sum == 10){
            res[i] = '0';
            carry = 1;
        }else{
            res[i] = sum + '0';
            carry = 0;
            break;
        }
    }
    if(carry) res = '1' + res;
    return res;
}

int stoil(string s){
    int n=0;
    for(char c:s){
        n=n*10 + (c-'0');
    }
    return n;
}

bool check(string s){
    int n=stoil(s);
    for(char c:s){
        int x= c-'0';
        if(x!=0 && n%x!=0) return false;

    }
    return true;
}

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin>>t;
    while(t--){
        int n; cin>>n;
        string s=to_string(n);
        while(!check(s)){
            s=add1(s);
        }

        int ans=stoil(s);


        cout<<ans<<endl;
    }
}