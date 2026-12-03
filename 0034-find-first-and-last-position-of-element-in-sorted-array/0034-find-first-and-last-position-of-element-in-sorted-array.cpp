class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        auto n = lower_bound(nums.begin(),nums.end(), target);
        auto m = upper_bound(nums.begin(),nums.end(), target);
        if(n== nums.end() || *n !=target){
            return {-1,-1};
        }
        return {int(n-nums.begin()),int(m-nums.begin()-1)};
        }
};