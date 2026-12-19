class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set <char> s1;
        int len = 0 , right=0, left =0;
        while(right < s.length()){
            if(s1.find(s[right])==s1.end()){
                s1.insert(s[right]);
                len = max(len , right - left + 1);
                right++;
            }else{
                s1.erase(s[left]);
                left++;

            }
        }
        return len;
    }
};