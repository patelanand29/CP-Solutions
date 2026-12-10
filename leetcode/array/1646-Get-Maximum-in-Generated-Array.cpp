class Solution {
public:

     int solve(int n,vector<int>& dp){
        if(n==0) return 0;
        if(n==1) return 1;

        if(dp[n]==-1){

            if(n%2==0){
                dp[n]=solve(n/2 , dp);
            }
            else dp[n]=solve(n/2,dp)+ solve(n/2 +1,dp);
        }
        return dp[n];
    }
    
    int getMaximumGenerated(int n) {
        
        vector<int>dp(n+1,-1);
        int ans=0;
        for (int i=0;i<=n;i++) {
            ans=max(ans,solve(i,dp));
        }
        return ans;
    }
};