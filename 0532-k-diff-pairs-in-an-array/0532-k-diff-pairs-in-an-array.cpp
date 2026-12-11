class Solution {
public:
    int findPairs(vector<int>& nums, int k) {
        int count = 0;
        sort(nums.begin(), nums.end());
        int l = 0, r = 1;
        while (r < nums.size()) {
            if (l == r) {
                r++;
                continue;
            }
            if (nums[r] - nums[l] == k) {
                count++;
                l++;
                r++;
                while (r < nums.size() && nums[r] == nums[r - 1])
                    r++;
            } else if (nums[r] - nums[l] < k) {
                r++;
            } else {
                l++;
            }
        }
        return count;
    }
};