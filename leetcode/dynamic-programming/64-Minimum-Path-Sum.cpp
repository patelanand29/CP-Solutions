class Solution {
public:

    int solve(vector<vector<int>>&v ,vector<vector<int>>&dp ,int n, int m){
        
        if(n==0&&m==0) return v[n][m];
        if(n<0||m<0) return INT_MAX;

        if(dp[n][m]==-1){
            dp[n][m]= v[n][m] + min(solve(v,dp,n-1,m),solve(v,dp,n,m-1));
        }
        return dp[n][m];  
    }
    int minPathSum(vector<vector<int>>&v) {
        
        vector<vector<int>>dp(v.size(),vector<int>(v[0].size(),-1));
        return solve(v,dp,v.size()-1,v[0].size()-1);
    }
};