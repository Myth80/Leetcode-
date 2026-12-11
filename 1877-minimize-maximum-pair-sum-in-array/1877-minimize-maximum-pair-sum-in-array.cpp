class Solution {
public:
    int minPairSum(vector<int>& nums) {
        int l =0 , r= nums.size()-1;
        int cSum =0 , maxSum =0;
        sort(nums.begin(), nums.end());
        while(l<=r){
            cSum = nums[l]+nums[r];
            maxSum = max(maxSum , cSum);
            r--;l++;
        }
        return maxSum;
    }
};