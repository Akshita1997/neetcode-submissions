class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        
        unordered_set<int> uniques;

        for(auto unique:nums)
            {
                if(uniques.contains(unique)){
                    return true;
                }
                uniques.insert(unique);
            }

        return false;
    }
};