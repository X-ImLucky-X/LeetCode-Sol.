class Solution {
public:
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        int m = mat.size();
        int n = mat[0].size();
        int top = 0, bottom = m - 1;

        while (top <= bottom) {
            int mid = top + (bottom - top) / 2;

            // find index of maximum element in row 'mid'
            int maxCol = 0;
            for (int j = 1; j < n; ++j) {
                if (mat[mid][j] > mat[mid][maxCol]) maxCol = j;
            }

            int curr = mat[mid][maxCol];
            int up = (mid - 1 >= 0) ? mat[mid - 1][maxCol] : INT_MIN;
            int down = (mid + 1 < m) ? mat[mid + 1][maxCol] : INT_MIN;

            // if current is greater than both vertical neighbors -> peak
            if (curr > up && curr > down) {
                return {mid, maxCol};
            }
            // if below is bigger -> move search window down
            else if (curr < down) {
                top = mid + 1;
            }
            // otherwise move up
            else {
                bottom = mid - 1;
            }
        }

        // Should never reach here because a peak always exists, but return fallback
        return {0, 0};
    }
};
