#include <bits/stdc++.h>
using namespace std;
#define ll long long
int solve(vector<ll>&v , vector<ll>&dp , int n){
    
    if(n==v.size()-1) return dp[n];
    
    if(dp[n]==-1){
        
        if(v[n]*v[n+1]<0){
            dp[n]= solve(v,dp,n+1) +1 ;
        }
        else{
            dp[n]=1;
            solve(v,dp,n+1);
        }
    }
    return dp[n];
    
}

int main(){
ios_base :: sync_with_stdio(false);
cin.tie(nullptr);
int t;
cin>>t;
while(t--){
     ll n;
     cin>>n;
     vector<ll>v(n),dp(n,-1);
     for(int i=0;i<n;i++)cin>>v[i];
     dp[n-1]=1;
     
     solve(v,dp,0);
     
     for(int i=0;i<n;i++)cout<<dp[i]<<" ";
     cout<<endl;
        
}
return 0;}