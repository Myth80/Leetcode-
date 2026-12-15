class Solution {
public:
    bool f(int idx , int target , vector<int>&nums , vector<vector<int>>&dp){
        if(idx ==0){
            return nums[idx]==target;
        }
        if(target == 0 ){
            return 1;
        }
        if(dp[idx][target]!=-1){
            return dp[idx][target];
        }
        int pick = false;
        int notpick = f(idx-1,target , nums , dp);
        if(nums[idx]<=target){
            pick = f(idx-1 , target-nums[idx], nums, dp);
        }
        return dp[idx][target] = pick || notpick;
    }
    bool canPartition(vector<int>& nums) {
        int n = nums.size();
        int sum = accumulate(nums.begin(), nums.end() , 0);
        int target = sum/2;
        if(sum%2!=0){
            return false;
        }
        vector<vector<int>>dp(n+1, vector<int>(target+1,-1));
        return f(n-1, target , nums , dp );
    }
};