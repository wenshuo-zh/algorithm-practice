class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        //一维坐标k转二维坐标 i = k / n    j = k % n
        int n = matrix[0].size();
        int front = 0, end = n * matrix.size();
        int mid = 0;
        while(front < end){
            mid = (front + end) / 2;
            if(matrix[mid/n][mid%n] == target){
                return true;
            }else if(matrix[mid/n][mid%n] < target){
                front = mid + 1;
            }else{
                end = mid;
            }
        }
        return false;
    }
};
