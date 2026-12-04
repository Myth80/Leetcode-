class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        int f = g.size();
        int h = s.size();
        int r = 0 , l =0;
        sort(g.begin(), g.end());
        sort(s.begin(),s.end());
        while(l<h && r<f){
            if(g[r]<=s[l]){
                r++;
            }
            l++;
        }
        return r;
    }
};