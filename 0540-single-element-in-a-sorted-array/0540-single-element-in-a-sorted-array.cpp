class Solution {
public:
    int singleNonDuplicate(vector<int>& arr) {
        int l = 1 , r = arr.size()-2;
        int n = arr.size();
        if(n == 1) return arr[0];
        if(arr[0] != arr[1]) return arr[0];
        if(arr[n-1] != arr[n-2]) return arr[n-1];
        while(l<=r){
            int mid = l + (r-l)/2;
            if(arr[mid]!= arr[mid-1] && arr[mid]!=arr[mid+1]){
                return arr[mid];
            }
            if((mid%2==1 && arr[mid-1] == arr[mid])||
                (mid%2==0 && arr[mid]== arr[mid+1])){
                    l = mid +1;
                }
            else{
                r = mid -1;
            }
        }
        return -1;
    }
};