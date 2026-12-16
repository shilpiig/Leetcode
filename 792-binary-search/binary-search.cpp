// class Solution {
// public:
//     int search(vector<int>& nums, int target) {
//         int n=nums.size();
//         for(int i=0;i<n;i++){
//             if(nums[i]==target){
//                 return {i};
//             }
//         }
//         return -1;
//     }
// };

class Solution {
public:
    int search(vector<int>& nums, int target) {
        int n=nums.size();
        int start=0;
        int end=n-1;
        while(start<=end){
            int mid=start+(end-start)/2;
            if(nums[mid]==target){
                return mid;
            }else if(nums[mid]<target){
                start=mid+1;
            }else{
                end=mid-1;
            }
        }
        return -1;
    }
};