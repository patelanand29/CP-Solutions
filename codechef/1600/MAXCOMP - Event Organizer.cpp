#include <bits/stdc++.h>
using namespace std;
#define ll long long

ll solve(ll n, vector<pair<pair<ll,ll>,ll>>& v , vector<ll>& dp){
    
    if(n==0) return 0;
    if(n==1){
        return v[0].second;
    }
    
    if(dp[n]==-1){
        
        ll low=0,high=n-2,target=-1;
        
        while(low<=high){
            ll mid=(low+high)/2;
            
            if(v[n-1].first.second>=v[mid].first.first){
                low=mid+1;
                target=mid;
            }
            else high=mid-1;
            
        }
        
         dp[n]= max(solve(n-1,v,dp),solve(target+1,v,dp)+v[n-1].second) ;
        
    }
    
    return dp[n];
    
}



int main(){
ios_base :: sync_with_stdio(false);
cin.tie(nullptr);
cout.tie(nullptr);
int t;
cin>>t;
while(t--){
     ll n;
     cin>>n;
     vector<pair<pair<ll,ll>,ll>>v(n);
     for(int i=0;i<n;i++){
         cin>>v[i].first.second>>v[i].first.first>>v[i].second;
     }  
     sort(v.begin(),v.end());
     
     vector<ll>dp(n+1,-1);
     
     cout<<solve(n,v,dp)<<endl; 
}
return 0;}