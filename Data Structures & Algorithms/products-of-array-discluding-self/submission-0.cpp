class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {

        int size = nums.size();
        vector<int> prefix(size, 0);
        vector<int> suffix(size, 0);
        vector<int> result;

        if(size<=1)
            return nums;

        int i = 1, j = size-2;
        prefix[0]=nums[0];
        suffix[size-1]=nums[size-1];
        while(i<size) {

            prefix[i] = nums[i] * prefix[i-1];
            suffix[j] = nums[j] * suffix[j+1];
            i++;
            j--;
        }

        result.push_back(suffix[1]);
        for(int i=1;i<size-1;i++){
            result.push_back(prefix[i-1]*suffix[i+1]);
        }
        result.push_back(prefix[size-2]);

        return result;

    }
};
