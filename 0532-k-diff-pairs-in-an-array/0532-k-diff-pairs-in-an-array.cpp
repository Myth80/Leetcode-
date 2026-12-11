class Solution {
public:
    int findPairs(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        int count=0;
        for(auto x : nums){
            mp[x]++;
        }
        for(auto x : mp){
            //if the difference given is 0 we have to check that a same numbers appear more than once in an array, since only x-x =0. if they do count++;
            if(k==0){
                if(x.second>1){
                    count++;
                }
            //for each element(key / num from the array) in the map added to the difference k , the result in found in the map itself ,we count++;
            }else{
                if(mp.find(x.first + k) !=mp.end()){
                    count++;
                }
            }
        }
        return count;
    }
};