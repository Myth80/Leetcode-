class Solution {
public:
    long long f(vector<int>& piles , int mid){
        long long sum =0;
        for(int i=0;i<piles.size();i++){
            sum += ceil((double)piles[i]/(double)mid);
        }
        return sum;
    }

    int minEatingSpeed(vector<int>& piles, int h) {
        int l = 1;
        int ans = 0;
        int r = *max_element(piles.begin(),piles.end());
        while(l<=r){
            int mid = l + (r-l)/2;
            if(f(piles,mid)<= h){
                ans = mid;
                r = mid -1;
            }else{
                l = mid + 1;
            }
        }   
        return ans; 
    }
};