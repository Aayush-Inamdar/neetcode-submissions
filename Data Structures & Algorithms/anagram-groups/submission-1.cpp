class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> hash;
        vector<vector<string>> solution;
        for(string str : strs){
            string copy = str;
            sort(copy.begin(), copy.end());
            hash[copy].push_back(str);
        }
        for(const auto& p : hash){
            solution.push_back(p.second);
        }
        return solution;
    }
};
