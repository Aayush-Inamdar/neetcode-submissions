class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> somename(nums.begin(),nums.end());
        if(somename.size()<nums.size()) return true;
        return false;
    }
};