class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int m = nums1.size(), n = nums2.size();
        if(nums1.size() > nums2.size()) return findMedianSortedArrays(nums2, nums1);
        int left = 0, right = m;//对nums1左闭右闭二分
        while(left <= right){
            int i = (left+right)/2;
            int j = (m+n+1)/2 - i;//满足左边数字数 =(或>1) 右边数字数
            int nums1Left = (i == 0) ? INT_MIN : nums1[i-1];
            int nums1Right = (i == m) ? INT_MAX : nums1[i];
            int nums2Left = (j == 0) ? INT_MIN : nums2[j-1];
            int nums2Right = (j == n) ? INT_MAX : nums2[j];
            int leftmax = max(nums1Left, nums2Left);
            int rightmin = min(nums1Right, nums2Right);
            //左边所有元素都小于右边元素:返回答案
            if(leftmax <= rightmin){
                if((m+n) % 2 != 0)return leftmax;
                else return (leftmax + rightmin) / 2.0;
            }else if(nums1Left > nums2Right){//左边第一个元素太大 缩小右边界
                right = i - 1;
            }else{//缩小左边界
                left = i + 1;
            }
        }
        return 0;
    }
};
