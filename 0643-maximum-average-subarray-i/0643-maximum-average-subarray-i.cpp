class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int l = 0 ,r = 0;
        int curSum = 0 , maxSum = INT_MIN;
        while(r<nums.size()){
            curSum += nums[r];

            if(r-l + 1 == k){
                maxSum = max(curSum , maxSum);
                curSum -= nums[l];
                l++;
            }
            r++;
        }
        return (double)maxSum/k;
    }
};