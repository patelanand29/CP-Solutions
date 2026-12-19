class Solution {
public:

     long long solve(vector<vector<int>>&v ,vector<vector<long long>>&dp ,int n, int m){
        
        if(n==0&&m==0) return v[n][m];
        if((n<0||m<0)|| m>=v[n].size() ) return INT_MAX;

        if(dp[n][m]==-1){
            dp[n][m]= v[n][m] + min(solve(v,dp,n-1,m),solve(v,dp,n-1,m-1));
        }
        return dp[n][m];  
    }

    int minimumTotal(vector<vector<int>>& v) {
        
        int n=v.size();
        vector<vector<long long>>dp(v.size());

        for(int i=0;i<n;i++){
           dp[i].assign(v[i].size(),-1);
        }
        long long ans=INT_MAX;
        for(int i=0;i<v[n-1].size();i++){
          ans=min(ans,solve(v,dp,v.size()-1,i));
        }
        return ans;
    }
};