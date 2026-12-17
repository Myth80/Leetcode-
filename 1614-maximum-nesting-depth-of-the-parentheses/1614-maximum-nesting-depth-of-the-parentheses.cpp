class Solution {
public:
    int maxDepth(string s) {
        int len =0 , mL = 0;
        for(auto x : s){
            if(x =='('){
                len++;
                mL = max(len , mL);
            }else if(x==')'){
                len--;
            }else{
                continue;
            }
        }
        return mL;
    }
};