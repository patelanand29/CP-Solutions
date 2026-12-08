class Solution {
public:
    int minSwaps(vector<int>& v) {
        

        int n=v.size(),cnt0=0,cnt1=0;

        for(int i=0;i<n;i++){
           if(v[i]==1)cnt1++;
           else cnt0++;
        }

        if(cnt1<=1)return 0;

        int cnt=0;
        for(int i=0;i<cnt1;i++){
           if(v[i]==1){
             cnt++;
           }
        }
        int ans=cnt1-cnt , l=0;

        for(int i=cnt1; i<n+cnt1 ;i++){
           if(v[i%n]==1){
             cnt++;
           }
           if(v[l%n]==1){
            cnt--;
           }
           l++;
           ans=min(ans,cnt1-cnt);
        }

       

        return ans;



    //     int l=-1,ans=INT_MAX,n=v.size();
    //     int cnt0=0,cnt1=0;
    //     int first=-1, last=-1;

    //     for(int i=0;i<n;i++){
    //        if(v[i]==1)cnt1++;
    //        else cnt0++;
    //     }

    // if(cnt1<=1)return 0;

    //     for(int i=0;i<n;i++){
    //        if(v[i]==1){
    //          first=i;
    //          break;
    //        }
    //     }

    //     for(int i=n-1;i>-1;i--){
    //        if(v[i]==1){
    //          last=i;
    //          break;
    //        }
    //     }

    //     return min(last-first+1-cnt1,last-first+1-cnt0);


    }
};