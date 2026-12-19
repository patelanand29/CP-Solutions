class Solution {
public:

    long long solve(vector<vector<int>>&v ,vector<vector<long long>>&dp ,int n, int m){
        
        if(n==v.size()-1) return v[n][m];
        if(n<0 || m<0 || n>=v.size() || m>=v[0].size()) return 0;

        if(dp[n][m]==LLONG_MIN){

            long long path1 = (n<v.size()-1 && m>0) ? v[n][m]+solve(v,dp,n+1,m-1) : INT_MAX;
            long long path2 = (n<v.size()-1 ) ? v[n][m]+solve(v,dp,n+1,m) : INT_MAX;
            long long path3 = (n<v.size()-1 && m<v[0].size()-1) ? v[n][m]+solve(v,dp,n+1,m+1) : INT_MAX;
            
            dp[n][m]= min( path1 ,min(path2,path3) );
            
        }
        return dp[n][m];  
    }

    int minFallingPathSum(vector<vector<int>>& v) {
        
        vector<vector<long long>>dp(v.size(),vector<long long>(v[0].size(),LLONG_MIN));

        long long ans=LLONG_MAX;
        for(int i=0;i<v.size();i++){
          ans=min(ans,solve(v,dp,0,i));
        }
        return ans;
    }
};