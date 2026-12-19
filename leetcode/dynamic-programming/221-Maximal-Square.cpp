class Solution {
public:

    int solve( vector<vector<char>>&v , vector<vector<int>>&dp ,int n, int m){
        
        if(n<0 || m<0) return 0;

        if(dp[n][m]==-1 && v[n][m]=='1'){
            int value=min(solve(v,dp,n-1,m), min(solve(v,dp,n,m-1),solve(v,dp,n-1,m-1)));

            dp[n][m]= 1+((value>0)? value:0);
        }
        else if(v[n][m]=='0') dp[n][m]=0;
        
        return dp[n][m];
    }
    
    int maximalSquare(vector<vector<char>>& v) {

        vector<vector<int>>dp(v.size(), vector<int>(v[0].size(),-1) );

        int ans=0;
        for(int i=v.size()-1;i>-1;i--){
            for(int j=v[0].size()-1;j>-1;j--){
                dp[i][j]=solve(v,dp,i,j);
                ans=max(ans,dp[i][j]*dp[i][j]);
            }
        }
        return ans;
    }
};