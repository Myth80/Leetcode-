class Solution {
public:
    int cS(vector<int>& nums , int mid){
        int count =1 , cSum = 0;
        for(int i = 0;i<nums.size();i++){
            if(nums[i]+cSum > mid){
                count++;
                cSum = nums[i];
            }else{
                cSum += nums[i];
            }
        }
        return count;

    }
    int splitArray(vector<int>& nums, int k) {
        int ans =0;
        int l = *max_element(nums.begin(), nums.end());
        int r = accumulate(nums.begin(), nums.end(), 0);
        while(l<=r){
            int mid = l + (r-l)/2;
            if(cS(nums , mid) <=k){
                ans = mid;
                r = mid -1;
            }else{
                l = mid + 1;
            }
        }
        return ans;
    
    }
};