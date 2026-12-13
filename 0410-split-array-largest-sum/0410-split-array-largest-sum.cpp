class Solution {
public:
    int f(vector<int>& nums , int mid){
        int sum =0 , count =1;
        for(auto x : nums){
            if(sum + x > mid){
                count++;
                sum = x;
            }else{
            sum +=x;
            }
        }
        return count;
    }
    int splitArray(vector<int>& nums, int k) {
        int l = *max_element(nums.begin(), nums.end());
        int r = accumulate(nums.begin(),nums.end(), 0);
        int ans=  0;
        while(l<=r){
            int mid = l + (r-l)/2;
            if(f(nums,mid)<=k){
                ans = mid;
                r = mid -1;
            }else{
                l = mid + 1;
            }
        }
        return ans;
    }
};