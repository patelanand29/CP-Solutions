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
     ll ans=0;    
     
     mp[v[0]]++;
     
     for(int i=1;i<n;i++){
         if(v[i]!=v[i-1]&& mp[v[i]]>0){
             ans++;
         }
         
         mp[v[i]]++;
     }
     cout<<ans<<endl;
}
return 0;}