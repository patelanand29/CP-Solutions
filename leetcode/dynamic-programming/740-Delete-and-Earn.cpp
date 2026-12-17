class Solution {
public:

    int solve(vector<pair<int,int>>& v, vector<int>& dp ,int n){

        if(n<0) return 0; 
        if(n==0) return v[0].second;
        // if(n==1){
        //     if(v[n].first==v[n-1].first+1) return max(v[0].second,v[1].second);
        //     else return v[0].second+v[1].second;
        // } 

        if(dp[n]==-1){
            if(v[n].first==v[n-1].first+1){
                dp[n]=max(solve(v,dp,n-2)+v[n].second , solve(v,dp,n-1) );
            }
            else dp[n]=v[n].second+ solve(v,dp,n-1) ;
        }    
        return dp[n];
    }
   
    int deleteAndEarn(vector<int>& nums) {
        vector<pair<int,int>>v;
        sort(nums.begin(),nums.end());

        for(int i=0;i<nums.size();i++){
            int cnt=1;
            while(i<nums.size()-1 && nums[i]==nums[i+1]){
                cnt++;
                i++;
            }
            v.push_back({nums[i],cnt*nums[i]});
        }
        vector<int>dp(v.size(),-1);
        return solve(v,dp,v.size()-1);

    }
};