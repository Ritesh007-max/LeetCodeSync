class Solution {
public:
    int minimumRecolors(string blocks, int k) {

        int i = 0;
        int j = k;
        int operations = 0;
        int minOperations = INT_MAX;

        while(j <= blocks.size()) {
            operations = 0;
            for(int l = i; l < j; l++) {
                if(blocks[l] == 'W') {
                    operations++;

                }
            }

            if(operations < minOperations) {
                minOperations = operations;
            }

            i++;
            j++;
        }

        return minOperations;

    }
};