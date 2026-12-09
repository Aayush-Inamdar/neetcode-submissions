class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<int> answer;
        unordered_map<int, int> hash;
        for(const auto& num : nums){
            hash[num]++;
        }
        vector<pair<int,int>> store;
        for(const auto& p : hash){
            store.push_back({p.second,p.first});
        }
        sort(store.rbegin(),store.rend());
        vector<int> res;
        for (int i = 0; i < k; i++) {
            res.push_back(store[i].second);
        }
        return res;
        
            
        


    }
};
