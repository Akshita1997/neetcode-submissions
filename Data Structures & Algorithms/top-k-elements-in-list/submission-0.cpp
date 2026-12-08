class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        
        unordered_map<int,int> mp;
        priority_queue<pair<int,int>, vector<pair<int,int>>, 
            greater<pair<int,int>>> minHeap;

        vector<int> result;
        for(auto i:nums){
            mp[i]+=1;
        }

        int size = mp.size();
        if(size <= k) {
            for(const auto& m: mp){
                result.push_back(m.first);
        }
            return result;
        }

        int count=k;
        for(const auto& m: mp){
                if(count>0){
                    minHeap.push({m.second,m.first});
                }
                else {
                    if(minHeap.top().first < m.second){
                    minHeap.pop();
                    minHeap.push({m.second,m.first});
                    }
                }
                count--;
            }

        while (!minHeap.empty()) {
                result.push_back(minHeap.top().second);
                minHeap.pop();
            }
            return result;

        
    }
};
