class Solution {
public:

    int solve(vector<vector<int>>& v, vector<vector<int>>& cost , vector<vector<int>>&dp , int n , int m){
        
        if(n==0) return v[n][m];

        if(dp[n][m]==-1){
           
           int ans=INT_MAX;

           for(int i=0;i<v[0].size();i++){
              ans=min(ans,solve(v,cost,dp,n-1,i)+ cost[v[n-1][i]][m]);
           }
            dp[n][m] = v[n][m]+ ans;
        }
        return dp[n][m];
    }
    int minPathCost(vector<vector<int>>& v, vector<vector<int>>& cost) {

        vector<vector<int>>dp(v.size(), vector<int>(v[0].size(),-1));

        int ans=INT_MAX;
        for(int j=0;j<v[0].size();j++){
            ans=min(ans,solve(v,cost,dp,v.size()-1,j));
        }
        return ans;
    }
};