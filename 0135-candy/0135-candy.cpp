class Solution {
public:
    int candy(vector<int>& ratings) {
        int candies = 1;
        const int n = ratings.size();
        int i = 1;
        while (i < n)
        {
            if (ratings[i - 1] == ratings[i])
            {
                candies++;
                i++;
                continue;
            }
            int peak = 1;
            while (i < n && ratings[i - 1] < ratings[i])
            {
                peak++;
                candies += peak;
                i++;
            }
            int valley = 1;
            while (i < n && ratings[i - 1] > ratings[i])
            {
                candies += valley;
                valley++;
                i++;
            }
            if (valley > peak)
            {
                candies += valley;
                candies -= peak;
            }
        }
        return candies;
    }
};