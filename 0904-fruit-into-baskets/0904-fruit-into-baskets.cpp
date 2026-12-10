class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int maxlength = 0;
        int left = 0;
        const int n = fruits.size();
        unordered_map<int, int> mpp;
        for (int i = 0; i < n; i++)
        {
            mpp[fruits[i]]++;
            if (mpp.size() > 2)
            {
                mpp[fruits[left]]--;
                if (!mpp[fruits[left]])
                {
                    mpp.erase(fruits[left]);
                }
                left++;
            }
            if (mpp.size() <= 2)
            {
                int length = i - left + 1;
                maxlength = max(maxlength, length);
            }
        }
        return maxlength;
    }
};