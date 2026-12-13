#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
ios_base :: sync_with_stdio(false);
cin.tie(nullptr);
int t;
cin>>t;
while(t--)
{
     ll n;
     cin>>n;
     vector<ll>v(n);
     for(int i=0;i<n;i++)cin>>v[i];
     map<ll,ll>mp;
     mp[0]++;
     ll ans=0,sum=0;

     for(int i=0;i<n;i++){
        
        sum+=v[i];
        if(mp[sum]>0){
            ans++;
            sum=0;
            mp.clear();
        }
        mp[sum]++;

     }
   cout<<ans<<"\n";

}
return 0;}