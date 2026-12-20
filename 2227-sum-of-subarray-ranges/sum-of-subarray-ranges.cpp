class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long sum=0;
        int large, small;
        for(int i=0;i<nums.size()-1;i++){
          large=nums[i];
          small=nums[i];
          for(int j=i+1;j<nums.size();j++){
            large=max(nums[j],large);
            small=min(nums[j],small);
            sum=sum+(large-small);
          }
        }
        return sum;
    }
};