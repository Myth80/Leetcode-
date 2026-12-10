class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>mp;
        int i=0;
        for( auto x : nums){
            mp[x] = i++;
        }
        for(int i=0;i<operations.size();i++){
            int pt = operations[i][0];
            int val = operations[i][1];
            int idx = mp[pt];

            nums[idx] = val;
            mp[val] = idx;
            mp.erase(pt);

        }
        return nums;
    }
};