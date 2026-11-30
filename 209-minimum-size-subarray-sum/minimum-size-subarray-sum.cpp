class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int n=nums.size();
        int sum=0, minLen=INT_MAX;
        int l=0,r=0;
        for(int i=0;i<n;i++){
          sum+=nums[r];
          // if(sum>=target) break;
          while(sum>=target){
          minLen=min(minLen,r-l+1);
            sum-=nums[l];
             l++;}
          r++;
        }
        return minLen==INT_MAX ? 0 : minLen;
    }
};