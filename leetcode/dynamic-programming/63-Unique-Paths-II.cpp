class Solution {
public:

     int solve(vector<vector<int>>&v ,vector<vector<int>>&dp ,int n, int m){
        // if(n==0&&m==0 && v[0][0]==){
        //     if()
        // } return dp[0][0]=1;
        if(n<0||m<0) return 0;
        if(v[n][m]==1) return 0;
        if(dp[n][m]==-1){
            dp[n][m]= solve(v,dp,n-1,m) + solve(v,dp ,n,m-1);
        }
        return dp[n][m];  
    }

    int uniquePathsWithObstacles(vector<vector<int>>& v) {
        
        vector<vector<int>>dp(v.size(),vector<int>(v[0].size(),-1));
        dp[0][0]=1-v[0][0];
        return solve(v,dp,v.size()-1,v[0].size()-1);

    }
};