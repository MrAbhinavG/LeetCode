class Solution {
public:
    int countdays(vector<int>& weights, int capacity, int n) {
        int sum = 0;
        int count = 1;
        for (int i = 0; i < n; i++) {
            if (sum + weights[i] <= capacity) {
                sum += weights[i];
            } else {
                count++;
                sum = weights[i];
            }
        }
        return count;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        int low = *max_element(weights.begin(), weights.end());
        int high = accumulate(weights.begin(), weights.end(), 0);
        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (countdays(weights, mid, weights.size()) <= days) {
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        return low;
    }
};