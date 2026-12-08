class Solution {
public:
    int minOperations(vector<int>&v , int x) {
        
        long long sum=0,ans=INT_MAX, n=v.size(), l=-1;

        for(int i=0;i<n;i++){
            sum+=v[i];
        }
       
        if(sum<x)return -1;

        for(int i=0;i<n;i++){
          
          while(sum>x && l<n-1){
            l++;
            sum-=v[l];
          }
          if(sum==x){
            ans=min(ans,n+i-l-1);
            l++;
            sum-=v[l];
          }
          
          sum+=v[i];

        }
        if(ans==INT_MAX)return -1;
        else return ans;
    }
};