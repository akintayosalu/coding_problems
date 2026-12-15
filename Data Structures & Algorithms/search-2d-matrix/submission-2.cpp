class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix[0].size();
        int n = matrix.size();
        int r = 0;
        int c = m-1;
        while (r < n && c > -1){
            if (matrix[r][c] == target){
                return true;
            }
            else if (matrix[r][c] > target){
                c -= 1;
            }
            else if (matrix[r][c] < target){
                r += 1;
            }
        }
        return false;
    }
};
