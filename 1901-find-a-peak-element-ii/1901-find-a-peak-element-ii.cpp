class Solution {
public:
    int maxrowindex(vector<vector<int>>& mat, int mid, int m) {
        int maxrow = 0;
        for (int i = 0; i < m; i++) {
            if (mat[maxrow][mid] < mat[i][mid]) {
                maxrow = i;
            }
        }
        return maxrow;
    }
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        int m = mat.size();
        int n = mat[0].size();
        int low = 0;
        int high = n - 1;
        while (low <= high) {
            int mid = (low + high) >> 1;
            int rowindex = maxrowindex(mat, mid, m);
            int left = (mid - 1 >= 0) ? (mat[rowindex][mid - 1]) : -1;
            int right = (mid + 1 < n) ? (mat[rowindex][mid + 1]) : -1;
            int value = mat[rowindex][mid];
            if (value > left && value > right) {
                return {rowindex, mid};
            } else if (value < left) {
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        return {-1, -1};
    }
};