class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size();
        int l = n-2, r = n-1;

        while(l >= 0){
            if(nums[l] < nums[l+1]){
                while(r > l){
                    if(nums[r] > nums[l]){
                        swap(nums[r], nums[l]);
                        reverse(nums.begin()+l+1, nums.end());
                        return;
                    }
                    r--;
                }
            }
            l--;
        }

        reverse(nums.begin(), nums.end());
    }
};