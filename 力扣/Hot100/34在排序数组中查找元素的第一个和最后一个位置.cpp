class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        if(nums.size() == 0)return {-1, -1};
        vector<int>res;
        int left = 0, right = nums.size();//左闭右开
        int mid = INT_MIN;
        while(left < right){//第一次二分，找第一个大于等于target的位置
            mid = (left + right) / 2;
            if(nums[mid] < target){
                left = mid + 1;
            }else{
                right = mid;
            }
        }
        if(left == nums.size() || nums[left] != target)return{-1, -1};
        res.push_back(left);
        left = 0, right = nums.size();
        while(left < right){//第二次二分，找第一个大于target的位置
            mid = (left + right) / 2;
            if(nums[mid] <= target){
                left = mid + 1;
            }else{
                right = mid;
            }
        }
        res.push_back(left-1);
        return res;
    }
};
