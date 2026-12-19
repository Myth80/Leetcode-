class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int l= 0 , r= 0 , n = s.length();
        unordered_set<char>s1;
        int count =0;
        while(r<s.length()){
            if(s1.find(s[r]) == s1.end()){
                count = max(count , r - l + 1);
                s1.insert(s[r]);
                r++;
            }else{
                s1.erase(s[l]);
                l++;
            }
        }
        return count;
    }
};