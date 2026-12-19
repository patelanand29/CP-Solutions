class Solution {
public:

    int solve(vector<vector<int>>&dp ,int m, int n){
        
        if(m==0&&n==0) return dp[0][0]=1;
        if(n<0||m<0) return 0;

        if(dp[m][n]==-1){
            dp[m][n]= solve(dp,m-1,n) + solve(dp , m, n-1);
        }
        return dp[m][n];  
    }
    int uniquePaths(int m, int n) {
        vector<vector<int>>dp(m,vector<int>(n,-1));

        return solve(dp,m-1,n-1);

    }
};