// #include <bits/stdc++.h>
// using namespace std;
// #define ll long long
// int main(){
// ios_base :: sync_with_stdio(false);
// cin.tie(nullptr);
// cout.tie(nullptr);
// int t;
// cin>>t;
// while(t--){
//      ll n,s;
//      cin>>n>>s;
//      vector<ll>d(n),a(n);
//      for(int i=0;i<n;i++)cin>>d[i];  
//      for(int i=0;i<n;i++)cin>>a[i];
     
//      ll current=0, fast=0,slow=0;
     
//      bool ans=true;
     
//      for(int i=0;i<n;i++){
//          ll need =(a[i]-current-d[i]+( (i>0)?d[i-1]:0 )+1 )/2 ;
         
//          if(need>d[i]-((i>0)?d[i-1]:0) ){
//              ans=false;
//              break;
//          }
         
//          if(need>=0){
//              fast+=need;
//              slow+=(d[i]-((i>0)?d[i-1]:0)-need);
//              current+=(need*3 + d[i]-((i>0)?d[i-1]:0)-need);
//          }
//          else{
//             slow+=(d[i]-((i>0)?d[i-1]:0)); 
//             current+=(d[i]-((i>0)?d[i-1]:0));
//          } 
//      }
     
//      if(!ans) cout<<-1<<endl;
//      else     cout<<5*fast+slow + s-d[n-1]<<endl;
// }
// return 0;}

#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() {
    ll t;
    cin >> t;

    while(t--) {
        ll n, s;
        cin >> n >> s;

        vector<ll> d(n), a(n);

        for(int i = 0; i < n; i++) cin >> d[i];
        for(int i = 0; i < n; i++) cin >> a[i];

        ll k = 0;
        bool val = true;

        for(int i = 0; i < n; i++) {
            ll x = (max(0LL, a[i] - d[i]) + 1) / 2;

            if(x > d[i]) {
                val = false;
                break;
            }

            k = max(k, x);
        }

        if(!val) cout << -1 << endl;
        else cout << s + 4*k << endl;
    }
}