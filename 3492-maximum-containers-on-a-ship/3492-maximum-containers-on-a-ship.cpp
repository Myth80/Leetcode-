class Solution {
public:
    int maxContainers(int n, int w, int maxWeight) {
        int cells = n*n;
        int wt=0;
        int count =0;
        while(cells!=0 && wt + w <=maxWeight){
            wt = wt + w; 
            cells--;
            count++;
        }
        return count;
    }
};