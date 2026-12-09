class Solution {
public:
    long long f(vector<int>& piles, int x){
        long long total =0;
        for(auto i : piles){
            total += ceil((double)i/(double)x);
        }
        return total;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int l = 1 , r = *max_element(piles.begin(),piles.end());
        int ans = INT_MAX  ;
        long long eat =0;
        while(l <=r){
            int mid = l + (r-l)/2;
            eat = f(piles, mid);
            if(eat<= h){
                ans = mid;
                r = mid-1;
            }else{
                l = mid + 1; 
            }
        }
        return ans;
    }
};