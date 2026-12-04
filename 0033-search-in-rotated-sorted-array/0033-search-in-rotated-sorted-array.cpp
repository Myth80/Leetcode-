class Solution {
public:
    int search(vector<int>& nums, int target) {
        int l = 0 , r = nums.size()-1;
        while(l<=r){
            int mid = l + (r-l)/2;
            if(nums[mid]==target){
                return mid;
            }
            //first we check if left side is sorted
            if(nums[l]<=nums[mid]){

                if(nums[l]<=target && nums[mid]>=target){ //if number at low is smaller and mid is greater than target we shift h to mid-1
                    r = mid-1;
                }else{ //otherwise we shift low to mid +1 
                    l = mid+1;
                }
            }else{// if  right is  sorted
                if(nums[mid]<=target && nums[r]>=target){
                    l = mid+1;
                }else{
                    r = mid-1;
                }

            }
        }
        return -1;
    }
};