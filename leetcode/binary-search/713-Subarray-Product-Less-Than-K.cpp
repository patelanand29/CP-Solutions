class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& v, int k) {
        long long ans=0,product=1,l=-1;
        for(int i=0;i<v.size();i++){
            product*=v[i];
            while(product>=k && l<i){
                l++;
                product/=v[l];
            }
            ans+=i-l;
        }
        return ans;
    }
};