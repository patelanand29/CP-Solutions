class Solution {
public:

    int solve(vector<vector<int>>&v ,vector<vector<int>>&dp ,int n, int m){
        
        if(n==0&&m==0){
            return dp[n][m]=v[n][m];
        }
        if(dp[n][m]==-1){
            dp[n][m]= v[n][m] + min((n-1>=0)?solve(v,dp,n-1,m):INT_MAX , (m-1>=0)?solve(v,dp,n,m-1):INT_MAX);
        }
        return dp[n][m];  
    }
    int minPathSum(vector<vector<int>>&v) {
        
        vector<vector<int>>dp(v.size(),vector<int>(v[0].size(),-1));
        return solve(v,dp,v.size()-1,v[0].size()-1);
    }
};