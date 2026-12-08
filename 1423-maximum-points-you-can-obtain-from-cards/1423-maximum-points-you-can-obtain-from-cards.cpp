class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int leftsum = 0;
        int rightsum = 0;
        const int n = cardPoints.size();
        for (int i = 0; i < k; i++)
        {
            leftsum += cardPoints[i];
        }
        int maxsum = leftsum;
        for (int i = 0; i < k; i++)
        {
            leftsum -= cardPoints[k - i - 1];
            rightsum += cardPoints[n - i - 1];
            int totalsum = leftsum + rightsum;
            maxsum = max(maxsum, totalsum);
        }
        return maxsum;
    }
};