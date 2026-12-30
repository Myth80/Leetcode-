class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        int preSum = 0;
        int len = 0;
        unordered_map<int,int>mp;
        mp[0]=-1;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==0){
                preSum += -1;
            }else{
                preSum +=1;
            }
            if(mp.find(preSum)!=mp.end()){
                len = max(len , i-mp[preSum]);
            }else{
                mp[preSum] =i;
            }
        }
        return len;
    }
};