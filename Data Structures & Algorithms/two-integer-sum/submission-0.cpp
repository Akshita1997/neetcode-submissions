class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        
        unordered_map<int,int> mp;

        for(int i=0;i<nums.size();i++){
            int value = target-nums[i];
            if(mp.contains(value)){
               return {mp[value],i};
            }
            mp.insert({nums[i],i});
        }

       // return {-1,-1};
    }
};
