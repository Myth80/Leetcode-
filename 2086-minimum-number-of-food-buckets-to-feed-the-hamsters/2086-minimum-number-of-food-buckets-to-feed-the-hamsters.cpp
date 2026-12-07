class Solution {
public:
    int minimumBuckets(string hamsters) {
        int count = 0;
        int i = 0;
        int n = hamsters.length();

        while (i < n) {
            if (hamsters[i] == 'H') {

                // Already has a bucket on the left
                if (i > 0 && hamsters[i-1] == 'B') {
                    i++;
                    continue;
                }

                // Place bucket on the right
                if (i+1 < n && hamsters[i+1] == '.') {
                    hamsters[i+1] = 'B';
                    count++;
                    i += 2;
                    continue;
                }

                // Place bucket on the left
                else if (i > 0 && hamsters[i-1] == '.') {
                    hamsters[i-1] = 'B';
                    count++;
                }

                // No available position
                else {
                    return -1;
                }
            }
            i++;
        }
        return count;
    }
};