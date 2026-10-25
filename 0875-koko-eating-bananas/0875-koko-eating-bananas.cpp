class Solution {
public:
    int hourstaken(vector<int>& piles, int b, int h) {
        int n = piles.size();
        int sum = 0;
        for (int i = 0; i < n; i++) {
            sum += (piles[i] + b - 1) / b;
            if (sum > h) {
                return sum;
            }
        }
        return sum;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int low = 1;
        int high = *max_element(piles.begin(), piles.end());
        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (hourstaken(piles, mid, h) <= h) {
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        return low;
    }
};