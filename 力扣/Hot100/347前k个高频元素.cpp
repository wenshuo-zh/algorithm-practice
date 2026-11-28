class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> mp;//key存数值，val存出现次数
        for(int i = 0;i < nums.size(); i++){
            mp[nums[i]]++;
        }
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
        for(auto& it : mp){
            pq.push({it.second, it.first});//按{出现频率, 元素值}存
            if(pq.size() > k)pq.pop();//满了弹出队首(最小频率)
        }//优先队列剩出现频率前k多的元素
        vector<int> res;
        while(!pq.empty()){
            res.push_back(pq.top().second);
            pq.pop();
        }
        return res;
    }
};
