class Solution {
public:
    int maxScore(vector<int>& nums, int k) {
    
        int maxSum,sum=0;
        for(int i=0;i<k;i++){
          sum+=nums[i];
        }
        maxSum=sum;
        int l=nums.size()-1;
        for(int i=0;i<k;i++){
        sum -= nums[k-i-1];
          sum += nums[l];
          l=l-1;
          maxSum=max(sum,maxSum);
        }

        return maxSum;
    }
};