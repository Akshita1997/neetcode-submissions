class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        
        vector<vector<string>> result;
        unordered_map<string, vector<string>> mp;

        for (const auto& str: strs){
            int freq[26]={0};
            for (auto c:str) {
                freq[c-'a']++;
            }

            string anagram;
            for(int i=0;i<26;i++){
                anagram+= ',' + to_string(freq[i]);
            }
            mp[anagram].push_back(str);
        }

        for(const auto& res:mp){
            result.push_back(res.second);
        }

        return result;
    }
};
