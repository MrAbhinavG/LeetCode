class Solution {
public:
    int boquecounter(vector<int>& bloomDay, int days, int k) {
        int count1 = 0;
        int count2 = 0;
        int n = bloomDay.size();
        for (int i = 0; i < n; i++) {
            if (bloomDay[i] <= days) {
                count1++;
            } else {
                count2 += count1 / k;
                count1 = 0;
            }
        }
        count2 += count1 / k;
        return count2;
    }
    int minDays(vector<int>& bloomDay, int m, int k) {
        int low = *min_element(bloomDay.begin(), bloomDay.end());
        int high = *max_element(bloomDay.begin(), bloomDay.end());
        int ans = -1;
        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (boquecounter(bloomDay, mid, k) >= m) {
                high = mid - 1;
                ans = mid;
            } else {
                low = mid + 1;
            }
        }
        return ans;
    }
};