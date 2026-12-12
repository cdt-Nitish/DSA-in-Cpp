class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long ans=1;
        int n=nums.size();
        int max1=0,max2=0;
        for(auto x : nums){
         int val=abs(x);
         if(val>max1){
          max2=max1;
          max1=val;
         }else if(val>max2){
          max2=val;
         }

        }
        
        ans=1LL*max1*max2*100000LL;

        return ans;
    }
};