class Solution {
public:
    int maxDepth(string s) {
        int d = 0;
        int md =0;
        for(auto x : s){
            if(x == '('){
                d++;
                md = max(md , d);
            }else if(x == ')'){
                d--;
            }else{
                continue;
            }
        }
        return md;
    }
};