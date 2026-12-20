class Solution {
public:

      pair<long long,long long> solve(vector<vector<int>>&v , vector<vector<pair<long long,long long>>>&dp , int n , int m){
       
       if(n==0 && m==0) return dp[0][0]={v[0][0],v[0][0]};
       
       if(dp[n][m].first==LLONG_MIN && dp[n][m].second==LLONG_MIN){
            
            long long product1= v[n][m]*((n>0) ? solve(v,dp,n-1,m).first:INT_MIN);
            long long product2= v[n][m]*((n>0) ? solve(v,dp,n-1,m).second:INT_MIN);
            long long product3= v[n][m]*((m>0) ? solve(v,dp,n,m-1).first:INT_MIN);
            long long product4= v[n][m]*((m>0) ? solve(v,dp,n,m-1).second:INT_MIN);
            
            if(n>0&&m>0){
                dp[n][m].first= max ({product1, product2, product3 , product4 });
                dp[n][m].second=min ({product1, product2, product3 , product4 });
            }
            else if(n>0){
                dp[n][m].first= max (product1, product2);
                dp[n][m].second=min (product1, product2);
            }
            else{
                 dp[n][m].first= max (product3, product4);
                 dp[n][m].second=min (product3, product4);
            }
       }
       return dp[n][m];
    }

    int maxProductPath(vector<vector<int>>& v) {

        vector<vector<pair<long long, long long>>>dp(v.size(),vector<pair<long long, long long>>(v[0].size(),{LLONG_MIN,LLONG_MIN}));
    
        solve(v,dp,v.size()-1,v[0].size()-1);

        return max(dp[v.size()-1][v[0].size()-1].first,-1*1LL)%1000000007;
    }
};