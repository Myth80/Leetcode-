class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int n = nums.size()-1;
        int l = 1 , h = n-1;
        if(n==0){
            return 0;
        }
        if(nums[0]>nums[1]){
            return 0;
        }
        if(nums[n]>nums[n-1]){
            return n;
        }
        
        while(l<=h){
            int mid = l + (h-l)/2;
            if(nums[mid-1]<nums[mid] && nums[mid] > nums[mid+1]){
                return mid;
            }
            if(nums[mid-1]<nums[mid] && nums[mid] < nums[mid+1]){
                l = mid + 1;
            }else { 
                h = mid -1;
            }

        }
        return -1;
    }
};