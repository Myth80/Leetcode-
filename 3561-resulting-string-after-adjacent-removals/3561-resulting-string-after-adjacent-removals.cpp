class Solution {
public:
    string resultingString(string s) {
        string s2="";
        for(char c : s){
            if(!s2.empty() && 
            (abs(s2.back()-c)==1 || 
            abs(s2.back()-c)==25)){
                s2.pop_back();
            }else{
                s2 +=c;
            }
        }
        return s2;
    }
};