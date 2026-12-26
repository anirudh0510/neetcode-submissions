class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        //binary search on 2D - by calculating row = mid / m and col = mid % m
        int n = matrix.size(); //rows
        int m = matrix[0].size(); //cols

        int low = 0;
        int high = m * n - 1;

        while(low <= high){
            int mid = (low + high) / 2;

            int row = mid / m;
            int col = mid % m;

            if(matrix[row][col] == target){
                return true;
            }

            else if(matrix[row][col] < target){
                low = mid + 1;
            }

            else{
                high = mid - 1;
            }
        }
        return false;
    }
};