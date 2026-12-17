class Solution {
public:

    int solve(vector<int>& v, vector<int>& dp ,int n){
        
        if(n==0) return 1;
        if(dp[n]==-1){
            if(v[n]>v[n-1]) dp[n]=solve(v,dp,n-1)+1;
            else{
                dp[n]=1;
                solve(v,dp,n-1);
            } 
        }
        return dp[n];
    }
    int findLengthOfLCIS(vector<int>& v) {
        vector<int>dp(v.size(),-1);
        dp[0]=1;
        solve(v,dp,v.size()-1);
        return *max_element(dp.begin(),dp.end());

    }
};