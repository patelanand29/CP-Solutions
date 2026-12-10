class Solution {
public:
     int loot(int n,vector<int>& nums ,vector<int>& dp){
        
        if(n==0)return nums[0];
        else if(n==1) return max(nums[0],nums[1]);

        if(dp[n]==-1)dp[n]=max(loot(n-2,nums,dp) + nums[n], loot(n-1,nums,dp));
        return dp[n];
    }

    int rob(vector<int>& nums) {

        if(nums.size()==1)return nums[0];
        vector<int>dp(nums.size(),-1);
        int ans1=loot(nums.size()-2, nums , dp);
        fill(dp.begin(), dp.end(), -1);
        nums.erase(nums.begin());
        
        return max(ans1,loot(nums.size()-1, nums , dp));

    }
};