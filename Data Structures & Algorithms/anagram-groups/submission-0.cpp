class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        /*unordered_map<char,int> mold;
        for(int i=0; i<strs.size(); i++){
            for(int j=0; j<strs[i].size(); j++){
                mold(strs[i][j])++;
            }
        }*/
        unordered_map<string,vector<string>> hash;
        for (int i=0; i<strs.size(); i++){
            string copy = strs[i];
            sort(copy.begin(),copy.end());
            hash[copy].push_back(strs[i]);
        }
        vector<vector<string>> answer;
        for(pair<string , vector<string>> p : hash){
            answer.push_back(p.second);
        }
        return answer;
    }
};
