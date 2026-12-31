class Solution {
public:

    bool valid(vector<int>& nums,int mid , int m){
        int count = 1, last = nums[0];
        for(int i = 1 ;i<nums.size();i++){
            if(nums[i] - last >= mid){
                count++;
                last = nums[i];
            }
            if(count>=m){
                return true;
            }
        }
        return false;    
    }

    int maxDistance(vector<int>& nums, int m) {
        sort(nums.begin(),nums.end());
        int l = 1; // lowest amount distance between 2 cows
        //minimum greater distance will be max element - min element.
        int r = *max_element(nums.begin(),nums.end()) - *min_element(nums.begin(),nums.end());
        int ans =0;
        while(l<=r){
            int mid = l + (r-l)/2;
            if(valid(nums,mid,m)){
                ans = mid;
                l = mid + 1;
            }else{
                r = mid - 1;
            }
        }
        return ans;
    }
};