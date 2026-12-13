class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int curSum = 0, len=INT_MAX;
        int l = 0 ,r = 0;
        while(r<nums.size()){
            curSum += nums[r];
           while(curSum >= target ){
            len = min(len , r - l + 1);
            curSum -= nums[l];
            l++;
           }
            r++;
        }
        return len == INT_MAX ? 0 : len;
    }
};