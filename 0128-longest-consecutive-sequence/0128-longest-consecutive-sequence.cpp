class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();
        if(n==0){
            return 0;
        }
        unordered_set<int>st;
        int len = 1;
        for(auto x : nums){
            st.insert(x);
        }
        for(auto it : st){
            if(st.find(it-1) == st.end()){
                int count = 0;
                int x = it;
            while(st.find(x)!=st.end()){
                count++;
                x = x + 1;
            }
            len = max(len , count);
            }
        }
        return len;
    }
};