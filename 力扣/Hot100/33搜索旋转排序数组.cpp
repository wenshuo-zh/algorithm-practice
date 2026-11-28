class Solution {
public:
    int search(vector<int>& nums, int target) {
        int left = 0, right = nums.size();
        int mid;
        while(left < right){
            mid = (left + right) / 2;
            if(nums[mid] == target){
                return mid;
            }
            if(nums[left] <= nums[mid]){//左半[left, mid)是有序的
                if(nums[left] <= target && target < nums[mid]){//目标值在左区间
                    right = mid;
                }else{
                    left = mid + 1;
                }
            }else{
                if(nums[mid] < target && target <= nums[right-1]){//目标值在右区间
                    left = mid + 1;
                }else{
                    right = mid;
                }
            }
        }
        return -1;
    }
};
