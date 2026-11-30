class Solution {
public:
    long hours(vector<int>& piles, int h){
        long totalHours =0;
        for(int i =0;i<piles.size();i++){
            totalHours += ceil((double)piles[i]/(double)h);
    }
    return totalHours;
}
    int minEatingSpeed(vector<int>& piles, int h) {
        int l =1 , r = *max_element(piles.begin(),piles.end());
        while(l<=r){
            int mid = l + (r-l)/2;
            long totalHours = hours(piles , mid);
            if(totalHours <= h){
                r = mid-1;
            }else{
                l = mid+1;
            }
        }
        return l;
    }
};