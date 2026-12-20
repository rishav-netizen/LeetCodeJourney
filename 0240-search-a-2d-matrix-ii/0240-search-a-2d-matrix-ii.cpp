class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) 
    {
        int rows = matrix.size();
        int cols = matrix[0].size();

        int i = 0, j = cols - 1; // make pointer point to top right of matrix cuz to left all are smaller and to bottom all are bigger

        while (i < rows && j >= 0)
        {
            if (matrix[i][j] == target) return true;
            if (matrix[i][j] < target) i++;
            else j--;
        }

        return false;
    }
};