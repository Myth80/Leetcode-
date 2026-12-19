class Solution {
public:
    int jump(vector<int>& nums) {
        int n = nums.size();
        int currEnd = 0 , count = 0 , maxJ =0;
        int i = 0;
        while(i < n-1){
            maxJ = max(maxJ , i + nums[i]);
            if(i == currEnd){
                count++;
                currEnd = maxJ;
            }
            i++;
        }
        return count;
    }
};