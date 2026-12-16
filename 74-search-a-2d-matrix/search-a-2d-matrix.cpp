// class Solution {
// public:
//     bool searchMatrix(vector<vector<int>>& matrix, int target) {
//         int m = matrix.size();
//         int n = matrix[0].size();

//         int low = 0;
//         int high = m * n - 1;

//         while (low <= high) {
//             int mid = low + (high - low) / 2;

//             int row = mid / n;
//             int col = mid % n;

//             int val = matrix[row][col];

//             if (val == target) {
//                 return true;
//             }
//             else if (val < target) {
//                 low = mid + 1;
//             }
//             else {
//                 high = mid - 1;
//             }
//         }

//         return false;
//     }
// };



class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m=matrix.size();
        int n=matrix[0].size();
        int low=0;
        int heigh=m*n-1;
        while(low<=heigh){
            int mid=low+(heigh-low)/2;
            int row=mid/n;
            int column=mid%n;
            int val=matrix[row][column];
            if(val==target){
                return true;
            }else if(val<target){
                low=mid+1;
            }else{
                heigh=mid-1;
            }

        }
        return false;
    }
};