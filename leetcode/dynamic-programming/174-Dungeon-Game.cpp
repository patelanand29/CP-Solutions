class Solution {
public:
    
    long long solve(long long health , long long n , long long m, vector<vector<long long>>& dp , vector<vector<int>>& v){
        
        if(n==0 && m==0){
            if(v[0][0]+health<=0) return INT_MIN;
            else return v[0][0]+health;
        }          
        if(dp[n][m]==-1){
            
            if(n==0) dp[n][m]=solve(health,n,m-1,dp,v) + v[n][m];
            else if(m==0)  dp[n][m]=solve(health,n-1,m,dp,v) + v[n][m];
            else dp[n][m]=max( (n>0)?solve(health,n-1,m,dp,v):0 , (m>0)?solve(health,n,m-1,dp,v):0)+v[n][m];
        }

        if(dp[n][m]<=0) dp[n][m]=INT_MIN;
        
        return dp[n][m];   
    }

    
    int calculateMinimumHP(vector<vector<int>>& v) {
        
        long long low=1,high=1e9,ans=INT_MAX;
        long long n=v.size(), m=v[0].size();

        while(low<=high){
             vector<vector<long long>>dp(n,vector<long long>(m,-1));
             long long health  = high + (low-high)/2;

             if( solve(health , n-1 ,m-1, dp , v ) > 0){
                high=health-1;
                ans=min(ans,health);
             }
             else low=health+1;
        }
        return ans;
         
    }
};