class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int cSum = 0 , mSum =0;
        for(auto x : nums){
            cSum += x;
            mSum = max(mSum , cSum);
            if(cSum <0){
                cSum =0;
            }
        }
        return mSum;
    }
};