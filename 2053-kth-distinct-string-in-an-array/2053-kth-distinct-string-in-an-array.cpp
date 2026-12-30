class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>mp;
        for(auto x : arr){
            mp[x]++;
        }
        int count =0;
        for(int i=0;i<arr.size();i++){
            if(mp[arr[i]]==1 && count < k){
                count++;
            }
            if(count==k && mp[arr[i]]==1){
                return arr[i];
            }
        }
        return "";
    }
};