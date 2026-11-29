class Solution {
public:
    int function(vector<bool>& row, vector<bool>& upperdiagonal, vector<bool>& lowerdiagonal, int n, int placed)
    {
        if (placed == n)
        {
            return 1;
        }
        int count = 0;
        for (int i = 0; i < n; i++)
        {
            if ((!row[i]) && (!upperdiagonal[i + placed]) && (!lowerdiagonal[n + placed - i - 1]))
            {
                upperdiagonal[i + placed] = lowerdiagonal[n + placed - i - 1] = row[i] = true;
                count += function(row, upperdiagonal, lowerdiagonal, n, placed + 1);
                upperdiagonal[i + placed] = lowerdiagonal[n + placed - i - 1] = row[i] = false;
            }
        }
        return count;
    }
    int totalNQueens(int n) {
        vector<bool> row(n, 0);
        vector<bool> upperdiagonal((n << 1) - 1, false);
        vector<bool> lowerdiagonal((n << 1) - 1, false);
        return function(row, upperdiagonal, lowerdiagonal, n, 0);
    }
};