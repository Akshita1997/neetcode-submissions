class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        
        vector<vector<int>> res;

        int size = nums.size();
        int j,k,i=0;

        sort(nums.begin(),nums.end());
        while(i<size-2){
            j=i+1;
            k=size-1;
            while(j<k){

                if((nums[j] + nums[k] + nums[i]) == 0 )
                {
                    res.push_back({nums[i],nums[j],nums[k]});
                    j++;
                    k--;
                     while(j<size && (nums[j]==nums[j-1]))
                        j++;
                    while(k>=0 && (nums[k]==nums[k+1]) )
                    k--;
                } else if ((nums[j] + nums[k] + nums[i]) > 0) {
                    k--;
                    while(k>=0 && (nums[k]==nums[k+1]) )
                        k--;
                }
                else {
                    j++;
                    while(j<size && (nums[j]==nums[j-1]))
                        j++;
                }
            }
            i++;
                while(i<size-2 && nums[i] == nums[i-1])
                    i++;

        }

        return res;
    }
};
