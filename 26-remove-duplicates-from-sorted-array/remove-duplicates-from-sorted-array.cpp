class Solution {
public:
    int removeDuplicates(vector<int>& nums) {

        int k = 0;
        int res = 1;
        int high = 1;

        while(high < nums.size()){
            if (nums[high] == nums[high-1]){
                high++;
                continue;
            } 

            nums[k+1] = nums[high];
            high++;
            k++;
            res++;
        }
        return res;

    }
};