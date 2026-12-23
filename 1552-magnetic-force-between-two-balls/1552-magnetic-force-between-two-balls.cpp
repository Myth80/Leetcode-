class Solution {
public:
    bool valid(vector<int>& position, int m, int mid){
        int count = 1;
        int last = position[0];
        for(int i=1;i<position.size();i++){
            if(position[i]-last>=mid){
                count++;
                last = position[i];
            }
            if(count>=m){
                return true;
            }
        }
        return false;
    }

    int maxDistance(vector<int>& position, int m) {
        sort(position.begin(),position.end());
        int l = 1 , r = *max_element(position.begin(),position.end()) - *min_element(position.begin(),position.end());    
        int ans =0;
        while(l<=r){
            int mid = l + (r-l)/2;
            if(valid(position , m , mid)){
                ans = mid;
                l = mid + 1;
            }else{
                r = mid - 1;
            }
        }
        return ans;
    }
};