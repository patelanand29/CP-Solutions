class Solution {
public:
    int maxAbsoluteSum(vector<int>& v) {
        int sum1=0,sum2=0,AnsMax=0,AnsMin=0;
        for(int i=0;i<v.size();i++){

            AnsMax=max(AnsMax+v[i],v[i]);
            AnsMin=min(AnsMin+v[i],v[i]);
        
            sum1=max(sum1,AnsMax);
            sum2=max(sum2,abs(AnsMin));
        }
        return max(sum1,sum2);
    }
};