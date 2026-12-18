class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int l = 0 , r = 0, n = nums.size();
        int cSum = 0 ,len = 0 , mL = INT_MAX;
        while(r<n){
            cSum += nums[r];
            while(cSum >= target){
                len = r - l + 1;
                mL = min(len , mL);
                cSum -= nums[l];
                l++;
            }
            r++;
        }
        return mL == INT_MAX?0:mL;
    }
};