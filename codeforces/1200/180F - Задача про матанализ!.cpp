#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
ios_base :: sync_with_stdio(false);
cin.tie(nullptr);

     ll n;                                   
     cin>>n;
     vector<ll>a(n),b(n),ans(n);
     unordered_map<ll,ll>mp;
     for(int i=0;i<n;i++)cin>>a[i];
     for(int i=0;i<n;i++){
        cin>>b[i];
        mp[b[i]]=i;}
     
    for(ll i=0;i<n;i++){
        ans[i]=a[mp[a[i]]]; 
        }
    for(int i=0;i<n;i++)cout<<ans[i]<<" ";   

return 0;}
