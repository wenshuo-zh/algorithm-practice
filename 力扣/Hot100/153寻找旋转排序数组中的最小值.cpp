class Solution {
public:
    int findMin(vector<int>& nums) {
        int left = 0, right = nums.size()-1;
        int mid;
        while(left < right){
            mid = (left + right) / 2;
            if(nums[mid] > nums[right]){//最小值在右侧无序区间(mid, right]
                left = mid + 1;
            }else{//最小值在[left, mid]
                right = mid;
            }
        }
        return nums[left];
    }
};
