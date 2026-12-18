class Solution {
public:
    int f(vector<int>& weights , int mid){
        int days = 1, wt =0;
        for(int i=0;i<weights.size();i++){
            if(wt + weights[i] > mid){
                days++;
                wt = weights[i];
            }else{
                wt += weights[i];

            }
        }
        return days;

    }

    int shipWithinDays(vector<int>& weights, int days) {
        int n = weights.size();
        int l = *max_element(weights.begin(),weights.end());
        int ans =0;
        int r = accumulate(weights.begin(), weights.end(),0);
        while(l<=r){
            int mid = l + (r-l)/2;
            if(f(weights,mid)<=days){
                ans = mid;
                r = mid -1;
            }else{
                l = mid + 1;
            }
        }
        return ans;
    }
};