class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int l = 0;
        int r = matrix.size()-1;

        while (l <= r) {
            int m = l + ((r-l)/2);

            int sl = 0;
            int sr = matrix[m].size()-1;

            if (matrix[m][sr] < target) {
                l = m+1;
            }
            else if (matrix[m][sl] > target) {
                r = m-1;
            }
            else {
                while (sl <= sr) {
                    int sm = sl + ((sr-sl)/2);
                    if (matrix[m][sm] == target) return true;
                    else if (matrix[m][sm] > target) sr = sm-1;
                    else sl = sm+1;
                }
                return false;
            }
        }
        return false;
        
    }
};