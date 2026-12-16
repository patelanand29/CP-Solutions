#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
ios_base :: sync_with_stdio(false);
cin.tie(nullptr);
cout.tie(nullptr);
int t;
cin>>t;
while(t--){
     ll n;
     cin>>n;
     vector<ll>v(n);
     for(int i=0;i<n;i++)cin>>v[i]; 
     
     unordered_map<ll,ll>mp;
     
     for(int i=0;i<n;i++){
         mp[v[i]]++;
     } 
     ll single=0,ans=0;
     
     for(auto const& [x,y]:mp){
         if(y>1){
             ans+=y;
         }
         else if(y==1){
             single++;
         }
     }
      
      if(ans>0&& single==1)cout<<ans+1<<endl;
      else if((ans>0 && single>1)||single>1) cout<<ans+2<<endl;
      else cout<<ans<<endl;
}
return 0;}