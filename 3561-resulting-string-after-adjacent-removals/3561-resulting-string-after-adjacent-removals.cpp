class Solution {
public:
    string resultingString(string s) {
        string s2="";
        for(char c : s){
            if(!s2.empty() && //if second string is not empty and 
            (abs(s2.back()-c)==1 || // difference of current char in for loop and last of s2 == 1 OR
            abs(s2.back()-c)==25)){ // difference is equal to 25 we remove the char from s2
                s2.pop_back();
            }else{
                s2 +=c;
            }
        }
        return s2;
    }
};