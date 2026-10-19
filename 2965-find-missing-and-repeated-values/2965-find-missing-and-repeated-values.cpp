class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
        int rows = grid.size();
        int columns = grid[0].size();
        int xornums = 0;
        int temp = 1;
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < columns; j++) {
                xornums ^= grid[i][j];
                xornums ^= temp;
                temp++;
            }
        }
        int diffbit = xornums & ~(xornums - 1);
        int zeroclub = 0;
        int oneclub = 0;
        temp = 1;
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < columns; j++) {
                if (grid[i][j] & diffbit) {
                    oneclub ^= grid[i][j];
                } else {
                    zeroclub ^= grid[i][j];
                }
                if (temp & diffbit) {
                    oneclub ^= (temp);
                    temp++;
                } else {
                    zeroclub ^= (temp);
                    temp++;
                }
            }
        }
        temp = 0;
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < columns; j++) {
                if (grid[i][j] == zeroclub) {
                    temp++;
                }
            }
        }
        if (temp == 2) {
            return {zeroclub, oneclub};
        } else {
            return {oneclub, zeroclub};
        }
    }
};