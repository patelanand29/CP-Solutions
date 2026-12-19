class Solution {
public:

    pair<long long,long long> solve(vector<int>&v , vector<pair<long long,long long>>&dp , int n){
       
       if(n==0) return {v[0],v[0]};

       if(dp[n].first==LLONG_MIN && dp[n].second==LLONG_MIN){
          if(v[n]==0){
            dp[n].first=0;                      
            dp[n].second=0;
            solve(v,dp,n-1);
          }
          else{
            dp[n].first= max ((long long)v[n] ,max( v[n]*solve(v,dp,n-1).first ,v[n]*solve(v,dp,n-1).second));
            dp[n].second=min ((long long)v[n] ,min( v[n]*solve(v,dp,n-1).first ,v[n]*solve(v,dp,n-1).second));
          }
       }
       return dp[n];
    }
    int maxProduct(vector<int>& v) {
        
        vector<pair<long long, long long>>dp(v.size(),{LLONG_MIN,LLONG_MIN});

        dp[0]={v[0],v[0]};
        solve(v,dp,v.size()-1);
 
        long long ans=*max_element(v.begin(),v.end());

        for(int i=0;i<v.size();i++){
           ans=max(ans,max(dp[i].first,dp[i].second));
        }
        return ans;
    }
};