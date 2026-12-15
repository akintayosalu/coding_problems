class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix[0].size();
        int n = matrix.size();
        int l = 0;
        int r = (m*n) - 1;
        while (l <= r){
            int mid = l + ((r-l)/2);
            int mid_r = mid/m;
            int mid_c = mid%m;
            if (matrix[mid_r][mid_c] == target){
                return true;
            }
            else if (matrix[mid_r][mid_c] > target){
                r = mid - 1;
            }
            else if (matrix[mid_r][mid_c] < target){
                l = mid + 1;
            }
        }
        return false;
    }
};
