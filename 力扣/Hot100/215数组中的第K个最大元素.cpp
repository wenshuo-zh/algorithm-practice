// 小顶堆
class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        //容量为k的小顶堆（堆顶是最小值，父节点<=子节点）
        priority_queue<int, vector<int>, greater<int>> pq;//优先队列
        for(int i = 0; i < nums.size(); i++){
            pq.push(nums[i]);
            if(pq.size() > k) pq.pop();//弹出堆顶元素
        }
        return pq.top();
    }
};

// 手写堆排序
class Solution {
public:
    void maxHeapify(vector<int>& a, int i, int heapSize){
        int l = i * 2 + 1;
        int r = i * 2 + 2;
        int largest = i;
        if(l < heapSize && a[l] > a[largest]){//左孩子在堆里且左孩子比顶大
            largest = l;
        }
        if(r < heapSize && a[r] > a[largest]){
            largest = r;
        }
        if(largest != i){
            swap(a[i], a[largest]);
            maxHeapify(a, largest, heapSize);//递归保证交换后子树仍满足大顶堆
        }
    }
    void buildMaxHeap(vector<int>& a, int heapSize){
        for(int i = heapSize/2 - 1; i >= 0; i--){//从最后一个非叶子节点下标向上
            maxHeapify(a, i, heapSize);
        }
    }
    int findKthLargest(vector<int>& nums, int k) {
        int heapSize = nums.size();
        buildMaxHeap(nums, heapSize);
        for(int i = nums.size() - 1; i > nums.size()-k; i--){
            swap(nums[0], nums[i]);//将最大元素放在数组末尾
            heapSize--;
            maxHeapify(nums, 0, heapSize);//重新调整大顶堆
        }
        return nums[0];
    }
};

// sort快排
class Solution { 
public: 
	int findKthLargest(vector<int>& nums, int k) {
		sort(nums.begin(), nums.end()); 
		return nums[nums.size() - k];
	} 
};
