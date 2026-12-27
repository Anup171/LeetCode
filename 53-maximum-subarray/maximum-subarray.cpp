class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int maxsum=INT_MIN;
        int current=0;
        for(int i=0;i<nums.size();i++){
            current=max(current+nums[i],nums[i]);
            maxsum=max(current,maxsum);
        }
        return maxsum;
    }
};