class Solution {
public:
    bool f(int idx , int target ,vector<int>& nums, vector<vector<int>>& dp ){
        if(target==0){
            return true;
        }
        if(idx ==0){
            return nums[idx]==target;
        }
        if(dp[idx][target]!=-1){
            return dp[idx][target];
        }
        int pick = false;
        int notpick = f(idx-1 , target , nums,dp);
        if(nums[idx]<=target){
            pick = f(idx-1 , target - nums[idx], nums, dp);
        }
        return dp[idx][target] = pick || notpick;
    }

    bool canPartition(vector<int>& nums) {
        int n= nums.size();
        int tSum = accumulate(nums.begin(), nums.end(),0);
        if(tSum %2 !=0){
            return false;
        }
        int target = tSum / 2;    
        vector<vector<int>>dp(n+1 , vector<int>(target + 1 , -1));
        return f(n-1 , target , nums , dp);
    
    }
};