class Solution {
public:

    long long solve(vector<vector<int>>&v , vector<long long>&dp ,int n){
        
        if (n >= v.size()) return 0;
        if(dp[n]==-1){
            
            dp[n]= max(solve(v,dp,n+1) , v[n][0]+ ((v[n][1]+1<=v.size()-1)? solve(v,dp,n+v[n][1]+1):0));
        }
         return dp[n];
    }


    long long mostPoints(vector<vector<int>>& v) {
        vector<long long>dp(v.size(),-1);
        return solve(v,dp,0);
  
    }
};