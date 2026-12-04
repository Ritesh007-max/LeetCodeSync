class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {
        int count = 0;
        int n = arr.size();
        if (k > n) return 0;

        long long target = (long long)threshold * k;
        long long sum = 0;

        // Initial window [0, k)
        for (int l = 0; l < k; l++) {
            sum += arr[l];
        }
        if (sum >= target) {
            count++;
        }

        // Slide window using i (left) and j (right)
        int i = 0;
        int j = k;
        while (j < n) {
            sum -= arr[i];
            sum += arr[j];
            if (sum >= target) {
                count++;
            }
            i++;
            j++;
        }

        return count;
    }
};