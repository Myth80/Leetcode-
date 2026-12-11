class Solution {
public:
    int maxIceCream(vector<int>& costs, int coins) {
        int count = 0;
        double cost =0 ; 
        sort(costs.begin(), costs.end());
        for(int i=0;i<costs.size();i++){
            cost += costs[i];
            if(cost<=coins){
                count++;
            }
        }
        return count;
    }
};