class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int preSum =0;
        int count =0;
        unordered_map<int,int>mp;
        mp[0]=1;
        for(int i=0;i<nums.size();i++){
            preSum += nums[i];
            int rm = preSum - k;
            count += mp[rm];
            mp[preSum] +=1;
        }
        return count;
    }
};