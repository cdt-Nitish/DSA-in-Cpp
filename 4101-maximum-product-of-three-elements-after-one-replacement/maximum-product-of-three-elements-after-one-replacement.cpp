class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long ans=1;
        int n=nums.size()-1;
        for(auto i=0;i<=n;i++){
          if(nums[i]<0) nums[i]*=-1;
        }
        sort(nums.begin(),nums.end());
        ans=1LL*nums[n]*nums[n-1]*100000LL;

        return ans>0 ? ans : -1*ans;
    }
};