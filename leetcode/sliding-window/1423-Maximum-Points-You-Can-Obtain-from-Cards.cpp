class Solution {
public:
    int maxScore(vector<int>& v, int k) {
    
        long long sum=0,ans=0;

        for(int i=v.size()-k;i<v.size();i++){
            sum+=v[i];
        }
        ans=max(ans,sum);
        int l=v.size()-k;

        for(int i=0;i<k;i++){
            sum-=v[l];
            l++;
            sum+=v[i];
            ans=max(ans,sum);
        }
        
        return ans;
    }
};