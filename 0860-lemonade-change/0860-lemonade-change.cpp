class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int five = 0, ten = 0;
        if (bills[0] != 5) {
            return false;
        }
        for (int i = 0; i < bills.size(); i++) {
            if (bills[i] == 5) {
                five++;
            } else if (five >= 1 && bills[i] == 10) {
                five--;
                ten++;
            } else if (bills[i] == 20) {

                if (ten >= 1 && five >= 1) {
                    ten--;
                    five--;
                } else if (five >= 3) {
                    five = five - 3;
                    }else {
                        return false;
                    }
                } else {
                    return false;
                }
            }
            return true;
        }
    };