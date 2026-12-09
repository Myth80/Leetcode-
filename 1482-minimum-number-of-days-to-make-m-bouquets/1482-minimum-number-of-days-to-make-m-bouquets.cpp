class Solution {
public:
    bool poss(vector<int>& bloomDay, int m, int k, int mid){
        int count =0;
        int noB = 0;
        for(int i=0;i<bloomDay.size();i++){
            if(bloomDay[i]<=mid){
                count++;
            }else{
                noB += (count/k);
                count =0;
            }
        }
        noB +=(count/k);
        return noB >= m;
    }
    int minDays(vector<int>& bloomDay, int m, int k) {
        long long val = m *1LL * k * 1LL;
        if(val > bloomDay.size()){
            return -1;
        }
        int ans = 0;
        int r = *max_element(bloomDay.begin() , bloomDay.end());
        int l = *min_element(bloomDay.begin() , bloomDay.end());
        while(l<=r){
            int mid = l + (r-l)/2;
            if(poss(bloomDay , m , k , mid)==true){
                ans = mid;
                r = mid-1;
            }else{
                l = mid + 1;
            }
        }
        return ans;
    
    }
};