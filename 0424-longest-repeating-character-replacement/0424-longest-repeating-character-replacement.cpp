class Solution {
public:
    int characterReplacement(string s, int k) {
        const int n = s.size();
        int maxlen = 0;
        int maxf = 0;
        int left = 0;
        vector<int> hash(26, 0);
        for (int i = 0; i < n; i++)
        {
            hash[s[i] - 'A']++;
            maxf = max(maxf, hash[s[i] - 'A']);
            if (i - left + 1 - maxf > k)
            {
                maxf = 0;
                hash[s[left] - 'A']--;
                left++;
            }
            // if (i - left + 1 - maxf <= k)
            else
            {
                maxlen = max(maxlen, i - left + 1);
            }
        }
        return maxlen;
    }
};