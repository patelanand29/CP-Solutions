class Solution {
public:

    int loot(int n,vector<int>& nums ,vector<int>& dp){
        
        if(n==0)return nums[0];
        else if(n==1) return max(nums[0],nums[1]);

        if(dp[n]==-1)dp[n]=max(loot(n-2,nums,dp) + nums[n], loot(n-1,nums,dp));
        return dp[n];
    }

    int rob(vector<int>& nums) {

        vector<int>dp(nums.size(),-1);
        return loot(nums.size()-1, nums , dp);

    }
};